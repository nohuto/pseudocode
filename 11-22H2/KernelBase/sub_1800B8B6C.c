/*
 * XREFs of sub_1800B8B6C @ 0x1800B8B6C
 * Callers:
 *     GetCurrentPackagePath2 @ 0x18000A8F0 (GetCurrentPackagePath2.c)
 * Callees:
 *     sub_180014D78 @ 0x180014D78 (sub_180014D78.c)
 *     GetStagedPackagePathByFullName2 @ 0x180024ED0 (GetStagedPackagePathByFullName2.c)
 *     sub_180138300 @ 0x180138300 (sub_180138300.c)
 *     sub_180138778 @ 0x180138778 (sub_180138778.c)
 */

__int64 __fastcall sub_1800B8B6C(_QWORD **a1)
{
  _DWORD *v2; // rcx
  unsigned __int64 v4; // rax
  __int64 v5; // r9
  unsigned int v6; // r10d
  _DWORD *v7; // r11
  unsigned int StagedPackagePathByFullName2; // ebx
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_DWORD *)**a1;
  if ( !v2 || *v2 && !*a1[1] )
    return 87LL;
  sub_180138778(&v9, &unk_180383D00);
  if ( qword_180383720 )
  {
    v4 = sub_180014D78(*(_QWORD *)(qword_180383718 + 96) + 24LL);
    StagedPackagePathByFullName2 = GetStagedPackagePathByFullName2(v4, v6, v7, v5);
    sub_180138300(&v9);
    return StagedPackagePathByFullName2;
  }
  else
  {
    sub_180138300(&v9);
    return 15700LL;
  }
}
