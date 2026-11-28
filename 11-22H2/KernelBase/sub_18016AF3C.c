/*
 * XREFs of sub_18016AF3C @ 0x18016AF3C
 * Callers:
 *     sub_180167BF0 @ 0x180167BF0 (sub_180167BF0.c)
 *     sub_180167FA8 @ 0x180167FA8 (sub_180167FA8.c)
 * Callees:
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 */

__int64 __fastcall sub_18016AF3C(__int64 a1, char *a2)
{
  _QWORD *v3; // rbx
  HLOCAL v4; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  sub_180002F8C(&hMem, a2, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = (_QWORD *)(a1 + 592);
  if ( (HLOCAL *)(a1 + 592) == &hMem )
  {
    v4 = hMem;
  }
  else
  {
    sub_180024FB8((void **)(a1 + 592), hMem);
    v4 = 0LL;
  }
  if ( v4 )
    LocalFree(v4);
  if ( *v3 )
  {
    *(_QWORD *)(a1 + 536) = *v3;
    return 0LL;
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      822,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      -2147024882);
    return 2147942414LL;
  }
}
