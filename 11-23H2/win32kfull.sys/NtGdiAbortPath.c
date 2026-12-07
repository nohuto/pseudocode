/*
 * XREFs of NtGdiAbortPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall NtGdiAbortPath(__int64 a1)
{
  __int64 v1; // rax
  int v3; // ecx
  _QWORD v4[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+40h] [rbp-28h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v4, a1);
  v1 = v4[0];
  if ( v4[0] )
  {
    if ( *(_QWORD *)(v4[0] + 200LL) )
    {
      v3 = *(_DWORD *)(v4[0] + 248LL);
      if ( (v3 & 2) != 0 )
      {
        *(_DWORD *)(v4[0] + 248LL) = v3 & 0xFFFFFFFD;
        v1 = v4[0];
      }
      *(_DWORD *)(v1 + 248) &= ~1u;
      DC::hpath(v1, 0LL);
      v1 = v4[0];
    }
    if ( v1 )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v4);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v5);
    return 1LL;
  }
  else
  {
    EngSetLastError(6u);
    DCOBJ::~DCOBJ((DCOBJ *)v4);
    return 0LL;
  }
}
