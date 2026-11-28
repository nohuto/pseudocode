/*
 * XREFs of sub_180185174 @ 0x180185174
 * Callers:
 *     sub_18002D850 @ 0x18002D850 (sub_18002D850.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_180185174(
        HANDLE *a1,
        ACCESS_MASK a2,
        _OBJECT_ATTRIBUTES *a3,
        __int64 a4,
        _UNICODE_STRING *a5,
        ULONG a6,
        void *a7,
        ULONG *a8)
{
  if ( a7 )
    return NtCreateKeyTransacted(a1, a2, a3, 0, a5, a6, a7, a8);
  else
    return NtCreateKey(a1, a2, a3, 0, a5, a6, a8);
}
