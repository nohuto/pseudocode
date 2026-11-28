/*
 * XREFs of ?Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@I0@Z @ 0x18012C4EC
 * Callers:
 *     AddPackageDependency @ 0x18011FD50 (AddPackageDependency.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Insert(
        struct ARI::ProcessPackageGraphEntry **a1,
        struct ARI::ProcessPackageGraphEntry *a2,
        char a3,
        struct ARI::ProcessPackageGraphEntry **a4)
{
  struct ARI::ProcessPackageGraphEntry *v4; // rax
  struct ARI::ProcessPackageGraphEntry *v8; // rcx
  int v9; // r8d
  __int64 v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0LL;
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraphentry.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v8 = ARI::Globals::ppg;
  if ( !ARI::Globals::ppg )
    goto LABEL_4;
  v9 = *((_DWORD *)a2 + 5);
  if ( (a3 & 1) == 0 )
  {
    if ( v9 < *((_DWORD *)ARI::Globals::ppg + 5) )
      goto LABEL_7;
    v10 = *((_QWORD *)ARI::Globals::ppg + 1);
    if ( v10 )
    {
      while ( v9 >= *(_DWORD *)(v10 + 20) )
        ;
    }
LABEL_14:
    *((_QWORD *)ARI::Globals::ppg + 1) = a2;
    v4 = v8;
    *((_QWORD *)a2 + 1) = v10;
    goto LABEL_15;
  }
  if ( v9 > *((_DWORD *)ARI::Globals::ppg + 5) )
  {
    v10 = *((_QWORD *)ARI::Globals::ppg + 1);
    if ( v10 )
    {
      while ( v9 > *(_DWORD *)(v10 + 20) )
        ;
    }
    goto LABEL_14;
  }
LABEL_7:
  *((_QWORD *)a2 + 1) = ARI::Globals::ppg;
LABEL_4:
  ARI::Globals::ppg = a2;
LABEL_15:
  *a4 = v4;
  return 0LL;
}
