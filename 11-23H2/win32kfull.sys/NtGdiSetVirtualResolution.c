/*
 * XREFs of NtGdiSetVirtualResolution
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall NtGdiSetVirtualResolution(__int64 a1, int a2, int a3, int a4, int a5)
{
  unsigned int v5; // ebp
  int v9; // ebx
  _QWORD v11[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-28h] BYREF

  v5 = 0;
  if ( a2 )
  {
    if ( !a3 )
    {
      return v5;
    }
    if ( !a4 )
    {
      return v5;
    }
    v9 = a5;
    if ( !a5 )
    {
      return v5;
    }
  }
  else
  {
    if ( a3 )
    {
      return v5;
    }
    if ( a4 )
    {
      return v5;
    }
    v9 = a5;
    if ( a5 )
    {
      return v5;
    }
  }
  DCOBJ::DCOBJ((DCOBJ *)v11, a1);
  if ( v11[0] )
  {
    v5 = 1;
    *(_DWORD *)(*(_QWORD *)(v11[0] + 976LL) + 408LL) = a2;
    *(_DWORD *)(*(_QWORD *)(v11[0] + 976LL) + 412LL) = a3;
    *(_DWORD *)(*(_QWORD *)(v11[0] + 976LL) + 416LL) = a4;
    *(_DWORD *)(*(_QWORD *)(v11[0] + 976LL) + 420LL) = v9;
    if ( v11[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v11);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v12);
  return v5;
}
