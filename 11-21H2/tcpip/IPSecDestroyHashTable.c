/*
 * XREFs of IPSecDestroyHashTable @ 0x1C025B6FC
 * Callers:
 *     IPSecShutdownNsConnectionModule @ 0x1C019A984 (IPSecShutdownNsConnectionModule.c)
 *     IPSecCreateHashTable @ 0x1C024B43C (IPSecCreateHashTable.c)
 *     IPSecShutDownSaStoreModule @ 0x1C025CAB8 (IPSecShutDownSaStoreModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 */

void *__fastcall IPSecDestroyHashTable(void **a1)
{
  void *result; // rax
  PVOID v3; // [rsp+30h] [rbp+8h] BYREF

  result = *a1;
  v3 = result;
  if ( result )
    result = (void *)WfpNamedPoolFree(0x74687449u, &v3);
  *a1 = 0LL;
  return result;
}
