/*
 * XREFs of GreForceUFIMapping
 * Callers:
 *     NtGdiForceUFIMapping
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreForceUFIMapping(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rax
  _QWORD v6[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[40]; // [rsp+40h] [rbp-28h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v6, a1);
  v3 = v6[0];
  if ( v6[0] )
  {
    v5 = *a2;
    *(_DWORD *)(v6[0] + 252LL) |= 4u;
    *(_QWORD *)(v3 + 256) = v5;
    if ( v6[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v6);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v7);
    return 1LL;
  }
  else
  {
    DCOBJ::~DCOBJ((DCOBJ *)v6);
    return 0LL;
  }
}
