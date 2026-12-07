/*
 * XREFs of ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z
 * Callers:
 *     ?Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z
 * Callees:
 *     ??$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@@Z
 *     ??$ProgressAggregratorTelemetry_Unregister@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@@Z
 *     ?_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ
 *     __security_check_cookie
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 *     McTemplateU0j_EtwEventWriteTransfer
 */

__int64 __fastcall CBrowserProgressAggregator::Unregister(CBrowserProgressAggregator *this, struct _GUID *a2, int a3)
{
  unsigned int v6; // ebp
  int Index; // eax
  int v8; // ebx
  HWND v9; // rcx
  __int64 v10; // rcx
  CBrowserProgressAggregator *v12; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+28h] [rbp-40h] BYREF

  v13 = a3;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v6 = -2147024809;
  Index = CBrowserProgressAggregator::_FindIndex(this, a2, a3);
  v8 = Index;
  if ( Index == -1 )
  {
    v12 = this;
    ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_NotFound<_GUID const &,unsigned long &,CBrowserProgressAggregator *>(
      (__int128 *)a2,
      &v13,
      (__int64 *)&v12);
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
    {
      PostMessageW(v9, 0x8000u, 0LL, 0LL);
    }
    v12 = this;
    ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_Unregister<_GUID const &,unsigned long &,CBrowserProgressAggregator *>(
      (__int128 *)a2,
      &v13,
      (__int64 *)&v12);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0j_EtwEventWriteTransfer(v10, &Shell32_BrowserProgressAggregator_Unregister_Info, (__int64)a2);
  }
  return v6;
}
