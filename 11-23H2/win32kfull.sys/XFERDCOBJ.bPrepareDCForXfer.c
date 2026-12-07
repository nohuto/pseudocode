/*
 * XREFs of ?bPrepareDCForXfer@XFERDCOBJ@@SAHPEAUHDC__@@K@Z
 * Callers:
 *     NtGdiMakeObjectXferable
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall XFERDCOBJ::bPrepareDCForXfer(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  _QWORD v5[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v6[40]; // [rsp+40h] [rbp-28h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v5, a1);
  v3 = 0;
  if ( v5[0] && a2 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
  {
    v3 = 1;
    *(_DWORD *)(v5[0] + 2112LL) = a2;
  }
  if ( v5[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v5);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v6);
  return v3;
}
