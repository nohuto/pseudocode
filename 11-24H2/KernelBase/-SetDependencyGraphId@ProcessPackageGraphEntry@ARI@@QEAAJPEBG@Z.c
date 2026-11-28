/*
 * XREFs of ?SetDependencyGraphId@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x180149F08
 * Callers:
 *     AddPackageDependency2 @ 0x18011AE60 (AddPackageDependency2.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x180024AC4 (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::SetDependencyGraphId(
        ARI::ProcessPackageGraphEntry *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rdx
  __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  PVOID v9; // rax
  PVOID v10; // rbx
  PVOID v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( !a2 )
  {
    v5 = 657LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( !*a2 )
  {
    v5 = 658LL;
    goto LABEL_3;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  v8 = v7 + 1;
  v9 = ARI::Allocate<unsigned short>(v8);
  v10 = v9;
  if ( v9 )
  {
    memcpy_0(v9, a2, 2 * v8);
    v11 = (PVOID)*((_QWORD *)this + 25);
    if ( v11 != v10 )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v11);
      *((_QWORD *)this + 25) = v10;
    }
  }
  else
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x296,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
      (const char *)0x8007000ELL);
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
  return v2;
}
