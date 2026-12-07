/*
 * XREFs of ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z
 * Callers:
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z
 * Callees:
 *     ??$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@@Z
 *     ??$ProgressAggregratorTelemetry_UpdateState@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AEAW4tagBPASCODE@@AEAW43@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@AEAW4tagBPASCODE@@3@Z
 *     ?_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ
 *     __security_check_cookie
 *     DSA_GetItemPtr
 */

__int64 __fastcall CBrowserProgressAggregator::UpdateState(__int64 a1, struct _GUID *a2, int a3, int a4)
{
  unsigned int v8; // ebp
  int Index; // eax
  _DWORD *ItemPtr; // rbx
  int v11; // ecx
  HWND v12; // rcx
  int v14; // [rsp+30h] [rbp-68h] BYREF
  __int64 v15; // [rsp+38h] [rbp-60h] BYREF
  int v16; // [rsp+40h] [rbp-58h] BYREF
  int v17; // [rsp+48h] [rbp-50h] BYREF

  v17 = a4;
  v16 = a3;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v8 = -2147024809;
  Index = CBrowserProgressAggregator::_FindIndex((CBrowserProgressAggregator *)a1, a2, a3);
  if ( Index == -1 )
  {
    v15 = a1;
    ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_NotFound<_GUID const &,unsigned long &,CBrowserProgressAggregator *>(
      (__int128 *)a2,
      &v16,
      &v15);
  }
  else
  {
    ItemPtr = DSA_GetItemPtr(*(HDSA *)(a1 + 120), Index);
    v14 = ItemPtr[7];
    v11 = v14;
    ItemPtr[7] = a4;
    if ( v11 == 1 )
    {
      if ( a4 != 1 )
      {
        --*(_DWORD *)(a1 + 84);
      }
    }
    else if ( a4 == 1 )
    {
      ++*(_DWORD *)(a1 + 84);
      ItemPtr[11] = GetTickCount();
      ItemPtr[10] = ItemPtr[5];
    }
    if ( a4 == 2 )
    {
      ItemPtr[5] = ItemPtr[6];
    }
    CBrowserProgressAggregator::_StartOrStopTimer((CBrowserProgressAggregator *)a1);
    v12 = *(HWND *)(a1 + 72);
    v8 = 0;
    if ( v12 )
    {
      PostMessageW(v12, 0x8000u, 0LL, 0LL);
    }
    v15 = a1;
    ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_UpdateState<_GUID const &,unsigned long &,CBrowserProgressAggregator *,enum tagBPASCODE &,enum tagBPASCODE &>(
      (__int128 *)a2,
      &v16,
      &v15,
      &v17,
      &v14);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return v8;
}
