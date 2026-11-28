/*
 * XREFs of ?UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z @ 0x1804CD424
 * Callers:
 *     ?UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z @ 0x1804CD530 (-UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z.c)
 * Callees:
 *     ?_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z @ 0x1800071FC (-_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@@Z @ 0x1804CCB34 (--$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@Progres.c)
 *     ??$ProgressAggregratorTelemetry_UpdateProgress@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AEAKAEAK@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@11@Z @ 0x1804CCC64 (--$ProgressAggregratorTelemetry_UpdateProgress@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AE.c)
 */

__int64 __fastcall CBrowserProgressAggregator::UpdateProgress(
        CBrowserProgressAggregator *this,
        struct _GUID *a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v9; // esi
  int Index; // eax
  _DWORD *ItemPtr; // rax
  unsigned int v12; // ecx
  HWND v13; // rcx
  CBrowserProgressAggregator *v15; // [rsp+30h] [rbp-58h] BYREF
  int v16; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-48h] BYREF

  v17 = a4;
  v16 = a3;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v9 = -2147024809;
  Index = CBrowserProgressAggregator::_FindIndex(this, a2, a3);
  if ( Index == -1 )
  {
    v15 = this;
    ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_NotFound<_GUID const &,unsigned long &,CBrowserProgressAggregator *>(
      (__int128 *)a2,
      &v16,
      (__int64 *)&v15);
  }
  else
  {
    ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 15), Index);
    v12 = a5;
    v9 = 0;
    ItemPtr[5] = a4;
    ItemPtr[6] = v12;
    v13 = (HWND)*((_QWORD *)this + 9);
    if ( v13 )
      PostMessageW(v13, 0x8000u, 0LL, 0LL);
    v15 = this;
    ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_UpdateProgress<_GUID const &,unsigned long &,CBrowserProgressAggregator *,unsigned long &,unsigned long &>(
      (__int128 *)a2,
      &v16,
      (__int64 *)&v15,
      &v17,
      &a5);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return v9;
}
