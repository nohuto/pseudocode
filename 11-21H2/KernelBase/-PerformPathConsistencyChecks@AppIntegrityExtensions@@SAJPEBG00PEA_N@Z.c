/*
 * XREFs of ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180013F48
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180014B54 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetStagedPackagePathByFullName @ 0x180013CF0 (GetStagedPackagePathByFullName.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800147F8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x180014A7C (-CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x18003721C (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     PathCchCombineEx @ 0x180040E70 (PathCchCombineEx.c)
 */

__int64 __fastcall AppIntegrityExtensions::PerformPathConsistencyChecks(
        PCWSTR pszMore,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  unsigned int v4; // r14d
  WCHAR *v7; // rbx
  WCHAR *v8; // rdi
  unsigned int StagedPackagePathByFullName; // eax
  signed int v11; // esi
  unsigned __int64 v12; // rax
  WCHAR *v13; // rsi
  unsigned int v14; // eax
  int v15; // eax
  int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rax
  WCHAR *v21; // r15
  HRESULT v22; // eax
  unsigned int v23; // esi
  ULONG dwFlags; // [rsp+20h] [rbp-20h]
  ULONG dwFlagsa; // [rsp+20h] [rbp-20h]
  UINT32 pathLength; // [rsp+30h] [rbp-10h] BYREF
  PWSTR path; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  v4 = 0;
  pathLength = 0;
  *a4 = 0;
  v7 = 0LL;
  v8 = 0LL;
  StagedPackagePathByFullName = GetStagedPackagePathByFullName(pszMore, &pathLength, 0LL);
  v11 = StagedPackagePathByFullName;
  if ( !StagedPackagePathByFullName )
  {
    v11 = -2147418113;
    goto LABEL_30;
  }
  wil::details::in1diag3::_Log_Win32(
    retaddr,
    (void *)0x26C,
    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
    (const char *)StagedPackagePathByFullName,
    dwFlags);
  if ( v11 != 122 )
  {
    if ( v11 > 0 )
      v11 = (unsigned __int16)v11 | 0x80070000;
    goto LABEL_30;
  }
  v12 = 2LL * pathLength;
  path = 0LL;
  if ( !is_mul_ok(pathLength, 2uLL) )
    v12 = -1LL;
  Common::GlobalHeap::Alloc(v12, (void **)&path);
  v13 = path;
  if ( !path )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x270,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_30;
  }
  Common::GlobalHeap::Free(0LL);
  v7 = v13;
  v14 = GetStagedPackagePathByFullName(pszMore, &pathLength, v13);
  if ( v14 )
  {
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x271,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
            (const char *)v14,
            dwFlagsa);
LABEL_30:
    v4 = v11;
    goto LABEL_31;
  }
  if ( !(unsigned int)Common::String::CaseInsensitiveEquals(v13, a2) )
  {
LABEL_31:
    v16 = v4;
    goto LABEL_32;
  }
  v15 = Common::String::CaseInsensitiveStartsWith(a2, a3, (int *)&path);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x279,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v15);
LABEL_32:
    v4 = v16;
    goto LABEL_33;
  }
  if ( !(_DWORD)path )
  {
LABEL_33:
    v23 = v4;
    goto LABEL_34;
  }
  v17 = -1LL;
  do
    ++v17;
  while ( pszMore[v17] );
  v18 = -1LL;
  do
    ++v18;
  while ( a3[v18] );
  path = 0LL;
  v19 = v17 + v18 + 2;
  v20 = 2 * v19;
  if ( !is_mul_ok(v19, 2uLL) )
    v20 = -1LL;
  Common::GlobalHeap::Alloc(v20, (void **)&path);
  v21 = path;
  if ( !path )
  {
    v23 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27D,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_34;
  }
  Common::GlobalHeap::Free(0LL);
  v8 = v21;
  v22 = PathCchCombineEx(v21, v19, a3, pszMore, 0);
  v23 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x27E,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v22);
LABEL_34:
    v4 = v23;
    goto LABEL_21;
  }
  if ( !(unsigned int)Common::String::CaseInsensitiveEquals(v21, a2) )
  {
LABEL_21:
    v23 = v4;
    goto LABEL_20;
  }
  *a4 = 1;
LABEL_20:
  Common::GlobalHeap::Free(v8);
  Common::GlobalHeap::Free(v7);
  return v23;
}
