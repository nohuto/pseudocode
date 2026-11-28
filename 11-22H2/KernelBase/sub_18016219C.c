/*
 * XREFs of sub_18016219C @ 0x18016219C
 * Callers:
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall sub_18016219C(__int64 a1, __int64 a2, char a3, __int64 *a4)
{
  __int64 v4; // r10
  int v6; // eax
  __int64 v7; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0LL;
  if ( !a2 )
  {
    sub_180013598(
      (int)retaddr,
      60,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraphentry.cpp",
      -2147024809);
    return 2147942487LL;
  }
  if ( !qword_180383710 )
    goto LABEL_10;
  v6 = *(_DWORD *)(qword_180383710 + 20);
  if ( (a3 & 1) == 0 )
  {
    if ( *(_DWORD *)(a2 + 20) >= v6 )
      goto LABEL_6;
    goto LABEL_9;
  }
  if ( *(_DWORD *)(a2 + 20) <= v6 )
  {
LABEL_9:
    *(_QWORD *)(a2 + 8) = qword_180383710;
LABEL_10:
    qword_180383710 = a2;
    goto LABEL_7;
  }
LABEL_6:
  v7 = *(_QWORD *)(qword_180383710 + 8);
  v4 = qword_180383710;
  *(_QWORD *)(qword_180383710 + 8) = a2;
  *(_QWORD *)(a2 + 8) = v7;
LABEL_7:
  *a4 = v4;
  return 0LL;
}
