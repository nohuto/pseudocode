/*
 * XREFs of sub_180004E60 @ 0x180004E60
 * Callers:
 *     <none>
 * Callees:
 *     GetFinalPathNameByHandleW @ 0x18008BDA0 (GetFinalPathNameByHandleW.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 */

__int64 __fastcall sub_180004E60(__int64 a1, LPWSTR *a2, unsigned __int64 *a3, _QWORD **a4)
{
  unsigned __int64 v4; // rbx
  _QWORD *v5; // rdi
  DWORD FinalPathNameByHandleW; // eax
  unsigned int v7; // ecx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a3;
  v5 = *a4;
  FinalPathNameByHandleW = GetFinalPathNameByHandleW(
                             **(HANDLE **)(a1 + 8),
                             *a2,
                             *a3,
                             **(_DWORD **)(a1 + 16) | **(_DWORD **)(a1 + 24));
  v7 = 0;
  *v5 = FinalPathNameByHandleW;
  if ( FinalPathNameByHandleW )
  {
    if ( FinalPathNameByHandleW < v4 )
      *v5 = FinalPathNameByHandleW + 1LL;
  }
  else
  {
    return (unsigned int)sub_180139DD0(retaddr, 796LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h");
  }
  return v7;
}
