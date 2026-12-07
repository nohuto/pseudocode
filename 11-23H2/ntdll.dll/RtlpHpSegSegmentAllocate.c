/*
 * XREFs of RtlpHpSegSegmentAllocate
 * Callers:
 *     RtlpHpSegContextReserve
 *     RtlpHpSegPageRangeAllocate
 * Callees:
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlGetCurrentServiceSessionId
 *     RtlpHeapLogRangeReserve
 *     RtlpHpSegMgrAllocate
 *     RtlpHpSegSegmentFree
 *     RtlpHpTlLogMemStats
 *     RtlpLogHeapCommit
 */

__int64 __fastcall RtlpHpSegSegmentAllocate(__int64 a1, int a2, int a3)
{
  unsigned int v3; // esi
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // r8
  unsigned int v8; // edx
  __int64 v9; // r13
  _BOOL8 v10; // r15
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r12
  _BYTE *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _BYTE *v16; // rcx

  v3 = a2 + 2;
  v5 = 0LL;
  v6 = RtlpHpSegMgrAllocate(a1, a2 + 2, a3);
  if ( v6 )
  {
    v8 = -*(_DWORD *)a1;
    v9 = v8;
    _InterlockedExchangeAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1), (unsigned __int64)v8 >> 12);
    _InterlockedExchangeAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 8), v3);
    v10 = v8 != 0x100000;
    v11 = 2 * ((unsigned __int64)(v6 - qword_180188A88) >> 20);
    v12 = v11 + 2 * ((unsigned __int64)v8 >> 20);
    while ( v11 < v12 )
    {
      if ( (int)RtlCSparseBitmapBitmaskWrite((__int64)&BaseAddress, v11, v7, v10 + 1) < 0 )
      {
        RtlpHpSegSegmentFree(a1, v6, v3, 0);
        return v5;
      }
      v11 += 2LL;
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v13 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v13 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v13 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
    {
      RtlpLogHeapCommit(*(_QWORD *)(a1 + 56), v6, v3 << 12, 12);
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v16 = (char *)NtCurrentPeb()->SharedData + 558;
    }
    else
    {
      v16 = (_BYTE *)(&SharedUserData + 904);
    }
    if ( *v16 )
    {
      RtlpHeapLogRangeReserve(*(_QWORD *)(a1 + 56), v6, v9);
    }
    if ( (RtlpHpHeapFeatures & 8) != 0 )
    {
      RtlpHpTlLogMemStats(*(_QWORD *)(a1 + 56), (__int64 *)(a1 + *(__int16 *)(a1 + 22)), v14, v15);
    }
    return v6;
  }
  return v5;
}
