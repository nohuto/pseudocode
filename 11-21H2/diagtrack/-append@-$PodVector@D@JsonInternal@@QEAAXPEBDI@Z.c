/*
 * XREFs of ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180012ED0
 * Callers:
 *     ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180012DE0 (-RenderCustom@UtcJsonRenderer@@EEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180013F50 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180014BC0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180108F00 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

void *__fastcall JsonInternal::PodVector<char>::append(__int64 a1, const void *a2, unsigned int a3)
{
  size_t v4; // rdi
  __int64 v5; // rcx
  void *result; // rax

  v4 = a3;
  v5 = *(unsigned int *)(a1 + 8);
  if ( a3 > *(_DWORD *)(a1 + 12) - (int)v5 )
  {
    JsonInternal::PodVector<char>::GrowBy(a1, a3);
    v5 = *(unsigned int *)(a1 + 8);
  }
  result = memcpy_0((void *)(*(_QWORD *)a1 + v5), a2, v4);
  *(_DWORD *)(a1 + 8) += v4;
  return result;
}
