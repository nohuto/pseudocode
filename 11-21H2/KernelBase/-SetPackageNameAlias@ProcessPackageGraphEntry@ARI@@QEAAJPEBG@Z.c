/*
 * XREFs of ?SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x1800B64D4
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x1800B5B60 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001A5F8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x18001AADC (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::SetPackageNameAlias(ARI::ProcessPackageGraphEntry *this, char *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rbp
  ARI *v6; // rax
  void *v7; // rdx
  ARI *v8; // rcx
  ARI *v9; // rbx
  ARI *v11; // rcx
  __int64 v12; // rdx
  void *v13; // rdx
  ARI *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v11 = (ARI *)*((_QWORD *)this + 5);
    if ( v11 )
    {
      ARI::Free(v11, 0LL);
      v14 = (ARI *)*((_QWORD *)this + 5);
      if ( v14 )
      {
        ARI::Free(v14, v13);
        *((_QWORD *)this + 5) = 0LL;
      }
    }
    return 0LL;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&a2[2 * v4] );
  if ( (unsigned __int64)(v4 - 3) > 0x2F )
  {
    v12 = 608LL;
  }
  else
  {
    if ( wcsspn((const wchar_t *)a2, L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789.-") == v4 )
    {
      v5 = v4 + 1;
      v6 = (ARI *)ARI::Allocate<unsigned short>(v4 + 1);
      v8 = (ARI *)*((_QWORD *)this + 5);
      v9 = v6;
      if ( v8 != v6 )
      {
        ARI::Free(v8, v7);
        v8 = v9;
        *((_QWORD *)this + 5) = v9;
      }
      StringCchCopyW((char *)v8, v5, a2);
      return 0LL;
    }
    v12 = 610LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"onecore\\Base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
