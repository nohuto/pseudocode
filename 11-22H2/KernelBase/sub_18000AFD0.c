/*
 * XREFs of sub_18000AFD0 @ 0x18000AFD0
 * Callers:
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_1800B18EC @ 0x1800B18EC (sub_1800B18EC.c)
 * Callees:
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 */

__int64 __fastcall sub_18000AFD0(void *a1, void *a2)
{
  NTSTATUS v2; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  ULONG ReturnLength; // [rsp+50h] [rbp+18h] BYREF

  v2 = NtQueryInformationToken(a1, TokenIsAppContainer, a2, 4u, &ReturnLength);
  if ( v2 < 0 )
    return sub_1800FD3C0(
             retaddr,
             71LL,
             "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
             (unsigned int)v2);
  else
    return 0LL;
}
