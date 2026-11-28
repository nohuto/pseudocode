/*
 * XREFs of KernelbasePostInit @ 0x180078A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180078A50 @ 0x180078A50 (sub_180078A50.c)
 *     sub_1800FF376 @ 0x1800FF376 (sub_1800FF376.c)
 */

__int64 KernelbasePostInit()
{
  char v0; // bl
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  sub_180078A50(&v2, &v3);
  v0 = 0;
  if ( v2 && (v3 || (unsigned __int8)sub_1800FF376()) )
    v0 = 0x80;
  NtCurrentPeb()->BitField = v0 | NtCurrentPeb()->BitField & 0x7F;
  return 0LL;
}
