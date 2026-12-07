/*
 * XREFs of RtlpHpSegGetDescriptorValidateSafe
 * Callers:
 *     RtlpAllocateHeapInternal
 *     RtlpFreeHeapInternal
 *     RtlpHpFreeHeap
 *     RtlpHpSegDescriptorValidate
 *     RtlpHpSegFree
 *     RtlpHpSegLfhVsCommit
 *     RtlpHpSizeHeap
 * Callees:
 *     RtlpHeapExceptionFilter
 */

__int64 __fastcall RtlpHpSegGetDescriptorValidateSafe(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)a1 & a2;
  if ( (a1 ^ v2 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v2 + 0x10)) == 0xA2E64EADA2E64EADuLL )
  {
    return v2 + 32LL * ((unsigned int)(a2 - v2) >> *(_BYTE *)(a1 + 8));
  }
  else
  {
    return 0LL;
  }
}
