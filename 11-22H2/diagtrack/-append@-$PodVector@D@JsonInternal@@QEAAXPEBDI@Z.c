/*
 * XREFs of ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180059C38
 * Callers:
 *     ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180059B40 (-RenderCustom@UtcJsonRenderer@@EEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x18005A9D0 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18005B660 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18005A580 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

void *__fastcall JsonInternal::PodVector<char>::append(__int64 a1, const void *a2, unsigned int a3)
{
  size_t v5; // rdi
  void *result; // rax

  v5 = a3;
  if ( a3 > *(_DWORD *)(a1 + 12) - *(_DWORD *)(a1 + 8) )
    JsonInternal::PodVector<char>::GrowBy(a1, a3);
  result = memcpy_0((void *)(*(_QWORD *)a1 + *(unsigned int *)(a1 + 8)), a2, v5);
  *(_DWORD *)(a1 + 8) += v5;
  return result;
}
