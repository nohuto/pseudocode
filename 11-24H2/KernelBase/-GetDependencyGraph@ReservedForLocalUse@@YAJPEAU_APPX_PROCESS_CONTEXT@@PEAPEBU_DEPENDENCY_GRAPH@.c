/*
 * XREFs of ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z @ 0x1800E21F8
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180029538 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x1800E2308 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800E2350 (-Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::GetDependencyGraph(
        ReservedForLocalUse *this,
        struct _APPX_PROCESS_CONTEXT *a2,
        const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **a3)
{
  unsigned int v4; // edx
  unsigned int *v5; // r8
  _DWORD *v6; // rax
  unsigned int i; // ecx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v9; // rdi
  unsigned int AccessibleBytesForEntry; // eax
  int v11; // eax
  int v12; // ebx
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
    v9 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)((char *)v5 + (unsigned int)v6[1]);
    if ( v9 )
    {
      AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                                  (ARI::DependencyMiniRepository::_TOC *)(v5 + 4),
                                  v4,
                                  v5[2]);
      v11 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::Verify(v9, AccessibleBytesForEntry);
      v12 = v11;
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x44,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)(unsigned int)v11);
      if ( v12 >= 0 )
        *(_QWORD *)a2 = v9;
      return (unsigned int)v12;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x80073D55LL);
      return 2147958101LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x80073D55LL);
    return 2147958101LL;
  }
}
