/*
 * XREFs of NtGdiSetColorSpace
 * Callers:
 *     <none>
 * Callees:
 *     ??0COLORSPACEREF@@QEAA@PEAUHCOLORSPACE__@@@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall NtGdiSetColorSpace(__int64 a1, HCOLORSPACE a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  _BYTE v6[32]; // [rsp+20h] [rbp-19h] BYREF
  __int64 v7; // [rsp+40h] [rbp+7h]
  _QWORD v8[4]; // [rsp+50h] [rbp+17h] BYREF
  _BYTE v9[32]; // [rsp+70h] [rbp+37h] BYREF

  v3 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v8, a1);
  v4 = v8[0];
  if ( v8[0] )
  {
    if ( a2 == *(HCOLORSPACE *)(*(_QWORD *)(v8[0] + 976LL) + 16LL) )
    {
      v3 = 1;
    }
    else
    {
      COLORSPACEREF::COLORSPACEREF((COLORSPACEREF *)v6, (__int64)a2);
      if ( v7 )
      {
        DEC_SHARE_REF_CNT(*(_QWORD *)(v8[0] + 96LL));
        *(_QWORD *)(*(_QWORD *)(v8[0] + 976LL) + 16LL) = a2;
        *(_QWORD *)(v8[0] + 96LL) = v7;
        INC_SHARE_REF_CNT(v7);
        v3 = 1;
        if ( v7 )
        {
          DEC_SHARE_REF_CNT();
        }
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v6);
      v4 = v8[0];
    }
    if ( v4 )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v8);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v9);
  return v3;
}
