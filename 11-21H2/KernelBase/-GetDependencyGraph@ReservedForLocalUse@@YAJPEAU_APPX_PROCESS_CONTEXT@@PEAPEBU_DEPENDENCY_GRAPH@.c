/*
 * XREFs of ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z @ 0x180084F00
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180014B54 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001A624 (-Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18001BAA8 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::GetDependencyGraph(
        ReservedForLocalUse *this,
        struct _APPX_PROCESS_CONTEXT *a2,
        const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **a3)
{
  unsigned int v4; // r10d
  unsigned int *v5; // rdx
  _DWORD *v6; // rax
  unsigned int i; // ecx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v8; // rdi
  unsigned int AccessibleBytesForEntry; // eax
  int v10; // eax
  int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)a2 = 0LL;
  v4 = 0;
  v5 = (unsigned int *)*((_QWORD *)this + 8);
  v6 = v5 + 7;
  for ( i = 0; i < v5[6]; ++i )
  {
    if ( *v6 == 1196442948 )
    {
      v4 = i;
      goto LABEL_6;
    }
    v6 += 2;
  }
  v6 = 0LL;
LABEL_6:
  if ( v6 )
  {
    v8 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)((char *)v5 + (unsigned int)v6[1]);
    if ( v8 )
    {
      AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                                  (ARI::DependencyMiniRepository::_TOC *)(v5 + 4),
                                  v4,
                                  v5[2]);
      v10 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::Verify(v8, AccessibleBytesForEntry);
      v11 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x45,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)(unsigned int)v10);
      if ( v11 >= 0 )
        *(_QWORD *)a2 = v8;
      return (unsigned int)v11;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x80073D55LL);
      return 2147958101LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x80073D55LL);
    return 2147958101LL;
  }
}
