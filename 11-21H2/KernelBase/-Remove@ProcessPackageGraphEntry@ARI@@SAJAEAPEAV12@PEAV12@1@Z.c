/*
 * XREFs of ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z @ 0x18012C58C
 * Callers:
 *     AddPackageDependency @ 0x18011FD50 (AddPackageDependency.c)
 *     RemovePackageDependency @ 0x180120960 (RemovePackageDependency.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001A5F8 (-Free@ARI@@YAXPEAX@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Remove(
        struct ARI::ProcessPackageGraphEntry **a1,
        struct ARI::ProcessPackageGraphEntry *a2,
        struct ARI::ProcessPackageGraphEntry **a3)
{
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ARI::Globals::ppg )
  {
    v3 = 142LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraphentry.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a2 )
  {
    v3 = 143LL;
    goto LABEL_3;
  }
  if ( a3 && a3[1] != a2 )
  {
    v3 = 144LL;
    goto LABEL_3;
  }
  if ( ARI::Globals::ppg == a2 )
    ARI::Globals::ppg = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)ARI::Globals::ppg + 1);
  else
    a3[1] = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)a2 + 1);
  ARI::Free(a2, a2);
  return 0LL;
}
