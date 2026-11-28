/*
 * XREFs of sub_1800056F0 @ 0x1800056F0
 * Callers:
 *     <none>
 * Callees:
 *     ExpandEnvironmentStringsW @ 0x180057E90 (ExpandEnvironmentStringsW.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 */

__int64 __fastcall sub_1800056F0(__int64 a1, LPWSTR *a2, DWORD *a3, _QWORD **a4)
{
  _QWORD *v4; // rbx
  DWORD v5; // eax
  unsigned int v6; // ecx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a4;
  v5 = ExpandEnvironmentStringsW(**(LPCWSTR **)(a1 + 8), *a2, *a3);
  v6 = 0;
  *v4 = v5;
  if ( !v5 )
    return (unsigned int)sub_180139DD0(
                           retaddr,
                           212LL,
                           "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h");
  return v6;
}
