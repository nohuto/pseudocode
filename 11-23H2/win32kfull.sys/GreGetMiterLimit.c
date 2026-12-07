/*
 * XREFs of GreGetMiterLimit
 * Callers:
 *     NtGdiGetMiterLimit
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreGetMiterLimit(__int64 a1, _DWORD *a2)
{
  _QWORD v4[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+40h] [rbp-28h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v4, a1);
  if ( v4[0] )
  {
    *a2 = *(_DWORD *)(v4[0] + 224LL);
    XDCOBJ::vUnlockFast((XDCOBJ *)v4);
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v5);
    return 1LL;
  }
  else
  {
    EngSetLastError(0x57u);
    DCOBJ::~DCOBJ((DCOBJ *)v4);
    return 0LL;
  }
}
