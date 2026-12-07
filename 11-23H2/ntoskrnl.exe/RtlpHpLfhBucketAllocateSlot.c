/*
 * XREFs of RtlpHpLfhBucketAllocateSlot
 * Callers:
 *     RtlpHpLfhBucketUpdateAffinityMapping
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     RtlpHpLfhOwnerInitialize
 */

__int64 __fastcall RtlpHpLfhBucketAllocateSlot(__int64 a1, __int64 a2, int a3)
{
  void *v6; // rax
  __int64 v7; // rbx

  v6 = (void *)((__int64 (__fastcall *)(_QWORD, __int64))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 40)))(
                 *(_QWORD *)a1,
                 ((((unsigned int)RtlpHpLfhPerfFlags >> 10) & 1) + 1LL) << 6);
  v7 = (__int64)v6;
  if ( v6 )
  {
    memset(v6, 0, 0x40uLL);
    RtlpHpLfhOwnerInitialize(v7, *(_BYTE *)(a2 + 1), a3, a1);
  }
  return v7;
}
