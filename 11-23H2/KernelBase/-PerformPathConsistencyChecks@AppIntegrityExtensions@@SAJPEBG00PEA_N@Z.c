/*
 * XREFs of ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180061E00
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180061168 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x18001EA84 (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 *     GetStagedPackagePathByFullName @ 0x180061F90 (GetStagedPackagePathByFullName.c)
 *     ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x180061FE8 (-CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::PerformPathConsistencyChecks(
        PCWSTR pszMore,
        const unsigned __int16 *a2,
        PCWSTR pszPathIn,
        bool *a4)
{
  LONG StagedPackagePathByFullName; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  unsigned int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // r12
  __int64 v16; // rax
  WCHAR *v17; // rbx
  HRESULT v18; // eax
  unsigned int v19; // edi
  PWSTR v21; // rcx
  PWSTR pszPathOut; // [rsp+30h] [rbp-10h] BYREF
  PWSTR path; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  UINT32 pathLength; // [rsp+88h] [rbp+48h] BYREF

  pathLength = 0;
  *a4 = 0;
  StagedPackagePathByFullName = GetStagedPackagePathByFullName(pszMore, &pathLength, 0LL);
  v9 = StagedPackagePathByFullName;
  if ( StagedPackagePathByFullName != 122 )
  {
    if ( StagedPackagePathByFullName )
    {
      if ( StagedPackagePathByFullName > 0 )
        v9 = (unsigned __int16)StagedPackagePathByFullName | 0x80070000;
    }
    else
    {
      v9 = -2147418113;
    }
    goto LABEL_32;
  }
  v10 = 2LL * pathLength;
  path = 0LL;
  if ( !is_mul_ok(pathLength, 2uLL) )
    v10 = -1LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v10, (void **)&path);
  if ( !path )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25E,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL);
LABEL_32:
    Common::GlobalHeap::Free(0LL);
    v21 = 0LL;
    goto LABEL_33;
  }
  Common::GlobalHeap::Free(0LL);
  v11 = GetStagedPackagePathByFullName(pszMore, &pathLength, path);
  if ( v11 )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x25F,
           (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
           (const char *)v11);
  }
  else
  {
    if ( !(unsigned int)Common::String::CaseInsensitiveEquals(path, a2) )
      goto LABEL_20;
    v12 = Common::String::CaseInsensitiveStartsWith(a2, pszPathIn, (int *)&pszPathOut);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x267,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_25;
    }
    if ( (_DWORD)pszPathOut )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( pszMore[v13] );
      v14 = -1LL;
      do
        ++v14;
      while ( pszPathIn[v14] );
      pszPathOut = 0LL;
      v15 = v13 + v14 + 2;
      v16 = 2 * v15;
      if ( !is_mul_ok(v15, 2uLL) )
        v16 = -1LL;
      Common::GlobalHeap::Alloc((ReservedForLocalUse *)v16, (void **)&pszPathOut);
      v17 = pszPathOut;
      if ( pszPathOut )
      {
        Common::GlobalHeap::Free(0LL);
        v18 = PathCchCombineEx(v17, v15, pszPathIn, pszMore, 0);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x26C,
            (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
            (const char *)(unsigned int)v18);
          Common::GlobalHeap::Free(v17);
          v9 = v19;
        }
        else
        {
          if ( (unsigned int)Common::String::CaseInsensitiveEquals(v17, a2) )
          {
            *a4 = 1;
            Common::GlobalHeap::Free(v17);
            Common::GlobalHeap::Free(path);
            return v19;
          }
          Common::GlobalHeap::Free(v17);
          v9 = 0;
        }
        goto LABEL_26;
      }
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26B,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x8007000ELL);
    }
    else
    {
LABEL_20:
      v9 = 0;
    }
  }
LABEL_25:
  Common::GlobalHeap::Free(0LL);
LABEL_26:
  v21 = path;
LABEL_33:
  Common::GlobalHeap::Free(v21);
  return v9;
}
