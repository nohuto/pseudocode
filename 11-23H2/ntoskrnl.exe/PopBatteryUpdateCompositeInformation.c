/*
 * XREFs of PopBatteryUpdateCompositeInformation
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     DbgPrintEx
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopResetCurrentPolicies
 */

__int64 PopBatteryUpdateCompositeInformation()
{
  __int64 v0; // rcx
  __m128i v1; // xmm2
  __int32 v2; // edx
  __int32 v3; // r9d
  unsigned int v4; // r10d
  __int32 v5; // r8d
  unsigned int v6; // r11d
  unsigned __int32 v7; // ebx
  int v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  __m128i v12; // [rsp+50h] [rbp-30h]
  __m128i v13; // [rsp+60h] [rbp-20h]

  v0 = qword_140C3CF10;
  v1 = 0LL;
  v12 = 0LL;
  v2 = 0;
  v3 = 0;
  v13 = 0LL;
  v4 = 0;
  v5 = 0;
  if ( (__int64 *)qword_140C3CF10 != &qword_140C3CF10 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      v3 |= *(_DWORD *)(v0 + 48);
      v8 = *(_DWORD *)(v0 + 60);
      if ( v8 != -1 )
      {
        v2 += v8;
      }
      v9 = *(_DWORD *)(v0 + 64);
      if ( v9 != -1 )
      {
        v5 += v9;
      }
      if ( v7 < *(_DWORD *)(v0 + 68) )
      {
        v7 = *(_DWORD *)(v0 + 68);
      }
      if ( v4 < *(_DWORD *)(v0 + 72) )
      {
        v4 = *(_DWORD *)(v0 + 72);
      }
      v10 = *(_DWORD *)(v0 + 76);
      v0 = *(_QWORD *)v0;
      if ( v6 < v10 )
      {
        v6 = v10;
      }
    }
    while ( (__int64 *)v0 != &qword_140C3CF10 );
    v12.m128i_i32[3] = v2;
    v12.m128i_i32[0] = v3;
    v1 = v12;
    v13.m128i_i64[1] = __PAIR64__(v6, v4);
    v13.m128i_i32[1] = v7;
  }
  dword_140C3CF54 = 0;
  unk_140C3CF34 = v1;
  if ( !v5 )
  {
    v5 = v2;
  }
  v13.m128i_i32[0] = v5;
  *(__m128i *)((char *)&qword_140C3CF40 + 4) = v13;
  DbgPrintEx(
    0x92u,
    2u,
    "\n"
    "Composite Information\n"
    "|-- Capabilities        = 0x%08x\n"
    "|-- DesignedCapacity    = %u\n"
    "|-- FullChargedCapacity = %u\n"
    "|-- DefaultAlert1       = %u\n"
    "|-- DefaultAlert2       = %u\n"
    "|-- CriticalBias        = %u\n",
    v3,
    _mm_srli_si128(v1, 8).m128i_i32[1],
    v5,
    v13.m128i_i32[1],
    v4,
    _mm_srli_si128(v13, 8).m128i_i32[1]);
  PopAcquirePolicyLock();
  if ( byte_140C3DABF )
  {
    byte_140C3DABF = 0;
    PopResetCurrentPolicies();
  }
  return PopReleasePolicyLock();
}
