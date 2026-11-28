/*
 * XREFs of sub_18016AEB0 @ 0x18016AEB0
 * Callers:
 *     sub_1801684E4 @ 0x1801684E4 (sub_1801684E4.c)
 * Callees:
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 */

__int64 __fastcall sub_18016AEB0(__int64 a1, int a2, char *a3)
{
  void **v4; // rbx
  HLOCAL v5; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 604) = a2;
  sub_180002F8C(&hMem, a3, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = (void **)(a1 + 568);
  if ( v4 == &hMem )
  {
    v5 = hMem;
  }
  else
  {
    sub_180024FB8(v4, hMem);
    v5 = 0LL;
  }
  if ( v5 )
    LocalFree(v5);
  if ( *v4 )
    return 0LL;
  sub_180013598(
    (int)retaddr,
    866,
    (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
    -2147024882);
  return 2147942414LL;
}
