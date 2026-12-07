/*
 * XREFs of MapChildMmioSpace
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall MapChildMmioSpace(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, _QWORD *a5)
{
  PVOID Pool2; // rsi
  int v11; // eax
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  int v14; // eax
  __int64 v15; // rdi

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'KgxD');
  if ( !Pool2 )
  {
    WdLogSingleEntry1(6LL, 15603LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate channel context",
      15603LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v11 = *(_DWORD *)(a1 + 424);
  if ( (v11 & 0x100) != 0 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(a1 + 608) + 608LL);
  }
  else
  {
    if ( (v11 & 0x80u) == 0 )
    {
      v13 = 0LL;
      goto LABEL_9;
    }
    v12 = *(_QWORD *)(a1 + 608);
  }
  v13 = (_QWORD *)(v12 + 160);
LABEL_9:
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64, unsigned __int64, __int64, PVOID))qword_1C0142160)(
          *v13,
          a2 + 48,
          a3 >> 12,
          a4,
          Pool2);
  v15 = v14;
  if ( v14 >= 0 )
  {
    *a5 = Pool2;
    _InterlockedIncrement(&g_VgpuNumHpaToGpaMappings);
    _InterlockedExchangeAdd64(&g_VgpuSizeHpaToGpaMappings, a3);
  }
  else
  {
    WdLogSingleEntry1(2LL, v14);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmbChannelMapChildMmioSpace failed: 0x%I64x",
      v15,
      0LL,
      0LL,
      0LL,
      0LL);
    ExFreePoolWithTag(Pool2, 'KgxD');
  }
  return (unsigned int)v15;
}
