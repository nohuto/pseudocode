/*
 * XREFs of sub_180166BC0 @ 0x180166BC0
 * Callers:
 *     <none>
 * Callees:
 *     GetSystemDirectoryW @ 0x18006DA30 (GetSystemDirectoryW.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 */

__int64 __fastcall sub_180166BC0(__int64 a1, LPWSTR *a2, unsigned __int64 *a3, _QWORD **a4)
{
  unsigned __int64 v4; // rbx
  _QWORD *v5; // rdi
  UINT SystemDirectoryW; // eax
  int v7; // r9d
  unsigned int v8; // ecx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a3;
  v5 = *a4;
  SystemDirectoryW = GetSystemDirectoryW(*a2, *a3);
  v8 = 0;
  *v5 = SystemDirectoryW;
  if ( SystemDirectoryW )
  {
    if ( SystemDirectoryW < v4 )
      *v5 = SystemDirectoryW + 1LL;
  }
  else
  {
    return (unsigned int)sub_180139DD0(
                           (int)retaddr,
                           376,
                           (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                           v7);
  }
  return v8;
}
