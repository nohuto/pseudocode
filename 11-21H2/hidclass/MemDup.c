/*
 * XREFs of MemDup @ 0x1C000C760
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C0034EF0 (HidpQueryIdForClientPdo.c)
 *     CopyDeviceRelations @ 0x1C0035DA0 (CopyDeviceRelations.c)
 * Callees:
 *     memmove @ 0x1C0014FC0 (memmove.c)
 */

void *__fastcall MemDup(__int64 a1, const void *a2, unsigned int a3)
{
  void *result; // rax
  void *v6; // rbx

  result = (void *)ExAllocatePool2(256LL, a3, 1130654024LL);
  v6 = result;
  if ( result )
  {
    memmove(result, a2, a3);
    return v6;
  }
  return result;
}
