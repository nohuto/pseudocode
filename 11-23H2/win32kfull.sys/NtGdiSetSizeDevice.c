/*
 * XREFs of NtGdiSetSizeDevice
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall NtGdiSetSizeDevice(__int64 a1, int a2, int a3)
{
  unsigned int v3; // ebx
  _QWORD v7[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  if ( a2 && a3 )
  {
    DCOBJ::DCOBJ((DCOBJ *)v7, a1);
    if ( v7[0] )
    {
      v3 = 1;
      *(_DWORD *)(*(_QWORD *)(v7[0] + 976LL) + 424LL) = a2;
      *(_DWORD *)(*(_QWORD *)(v7[0] + 976LL) + 428LL) = a3;
      if ( v7[0] )
      {
        XDCOBJ::vUnlockFast((XDCOBJ *)v7);
      }
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v8);
  }
  return v3;
}
