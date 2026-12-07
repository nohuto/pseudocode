/*
 * XREFs of ?GreDeleteColorTransform@@YAHPEAUHDC__@@PEAX@Z
 * Callers:
 *     NtGdiDeleteColorTransform
 * Callees:
 *     ??0COLORTRANSFORMOBJ@@QEAA@PEAX@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bDelete@COLORTRANSFORMOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreDeleteColorTransform(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  _BYTE v5[32]; // [rsp+20h] [rbp-19h] BYREF
  __int64 v6; // [rsp+40h] [rbp+7h]
  _QWORD v7[4]; // [rsp+50h] [rbp+17h] BYREF
  _BYTE v8[32]; // [rsp+70h] [rbp+37h] BYREF

  v3 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v7, a1);
  if ( v7[0] )
  {
    if ( (*(_DWORD *)(v7[0] + 36LL) & 0x5000) == 0x1000 )
    {
      EngSetLastError(0x57u);
    }
    else
    {
      COLORTRANSFORMOBJ::COLORTRANSFORMOBJ((COLORTRANSFORMOBJ *)v5, a2);
      if ( v6 )
      {
        v3 = COLORTRANSFORMOBJ::bDelete((COLORTRANSFORMOBJ *)v5, (struct XDCOBJ *)v7);
        if ( v6 )
        {
          DEC_SHARE_REF_CNT();
        }
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v5);
    }
    if ( v7[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v7);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v8);
  return v3;
}
