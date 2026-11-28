/*
 * XREFs of ?Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@I0@Z @ 0x18015AB4C
 * Callers:
 *     AddPackageDependency @ 0x18014FDE0 (AddPackageDependency.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Insert(
        struct ARI::ProcessPackageGraphEntry **a1,
        struct ARI::ProcessPackageGraphEntry *a2,
        char a3,
        struct ARI::ProcessPackageGraphEntry **a4)
{
  struct ARI::ProcessPackageGraphEntry *v4; // r10
  int v6; // eax
  __int64 v7; // rax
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
  if ( !ARI::Globals::ppg )
    goto LABEL_10;
  v6 = *((_DWORD *)ARI::Globals::ppg + 5);
  if ( (a3 & 1) == 0 )
  {
    if ( *((_DWORD *)a2 + 5) >= v6 )
      goto LABEL_6;
    goto LABEL_9;
  }
  if ( *((_DWORD *)a2 + 5) <= v6 )
  {
LABEL_9:
    *((_QWORD *)a2 + 1) = ARI::Globals::ppg;
LABEL_10:
    ARI::Globals::ppg = a2;
    goto LABEL_7;
  }
LABEL_6:
  v7 = *((_QWORD *)ARI::Globals::ppg + 1);
  v4 = ARI::Globals::ppg;
  *((_QWORD *)ARI::Globals::ppg + 1) = a2;
  *((_QWORD *)a2 + 1) = v7;
LABEL_7:
  *a4 = v4;
  return 0LL;
}
