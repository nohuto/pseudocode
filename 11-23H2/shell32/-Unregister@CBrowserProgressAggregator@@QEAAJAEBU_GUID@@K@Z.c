/*
 * XREFs of ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z @ 0x180006D78
 * Callers:
 *     ?Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z @ 0x180006F00 (-Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z.c)
 * Callees:
 *     ?_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z @ 0x1800071FC (-_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z.c)
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ @ 0x180007288 (-_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180087C50 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     McTemplateU0j_EtwEventWriteTransfer @ 0x1801CACF6 (McTemplateU0j_EtwEventWriteTransfer.c)
 *     ??$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@@Z @ 0x1804CCB34 (--$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@Progres.c)
 *     ??$ProgressAggregratorTelemetry_Unregister@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@@Z @ 0x1804CCBCC (--$ProgressAggregratorTelemetry_Unregister@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@Progr.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Unregister(
        CBrowserProgressAggregator *this,
        const struct _GUID *a2,
        unsigned int a3)
{
  unsigned int v6; // ebp
  int Index; // eax
  int v8; // ebx
  HWND v9; // rcx
  __int64 v10; // rcx
  CBrowserProgressAggregator *v12; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-40h] BYREF

  v13 = a3;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v6 = -2147024809;
  Index = CBrowserProgressAggregator::_FindIndex(this, a2, a3);
  v8 = Index;
  if ( Index == -1 )
  {
    v12 = this;
    ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_NotFound<_GUID const &,unsigned long &,CBrowserProgressAggregator *>(
      a2,
      &v13,
      &v12);
  }
  else
  {
    if ( *((_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 15), Index) + 7) == 1 )
    {
      --*((_DWORD *)this + 21);
      CBrowserProgressAggregator::_StartOrStopTimer(this);
    }
    DSA_DeleteItem(*((HDSA *)this + 15), v8);
    v9 = (HWND)*((_QWORD *)this + 9);
    v6 = 0;
    if ( v9 )
      PostMessageW(v9, 0x8000u, 0LL, 0LL);
    v12 = this;
    ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_Unregister<_GUID const &,unsigned long &,CBrowserProgressAggregator *>(
      a2,
      &v13,
      &v12);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0j_EtwEventWriteTransfer(v10, &Shell32_BrowserProgressAggregator_Unregister_Info, a2);
  return v6;
}
