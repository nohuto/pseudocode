/*
 * XREFs of AsanWrapperMemcmp
 * Callers:
 *     <none>
 * Callees:
 *     KasanValidateAddress
 *     memcmp
 */

int __fastcall AsanWrapperMemcmp(void *Buf1, ULONG_PTR BugCheckParameter1, ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR retaddr; // [rsp+28h] [rbp+0h]

  KasanValidateAddress((ULONG_PTR)Buf1, BugCheckParameter2, 0, retaddr);
  KasanValidateAddress(BugCheckParameter1, BugCheckParameter2, 0, retaddr);
  return memcmp(Buf1, (const void *)BugCheckParameter1, BugCheckParameter2);
}
