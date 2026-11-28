/*
 * XREFs of ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x1800B2074
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180029538 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     PathCchCombineEx @ 0x180008910 (PathCchCombineEx.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180081F6C (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x1800B2320 (-CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x1800B25A0 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x1800B3AA0 (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3AE0 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 */

__int64 __fastcall AppIntegrityExtensions::PerformPathConsistencyChecks(
        PCWSTR pszMore,
        const unsigned __int16 *a2,
        PCWSTR pszPathIn,
        bool *a4)
{
  int PackagePath_Internal_HRESULT; // ebx
  PVOID Heap; // rax
  SIZE_T v10; // r8
  unsigned __int16 *v11; // rsi
  unsigned int v12; // eax
  unsigned __int64 v13; // r9
  int v14; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // rbx
  PVOID v19; // rax
  SIZE_T v20; // r8
  WCHAR *v21; // rdi
  HRESULT v22; // eax
  WCHAR *v23; // rcx
  WCHAR *v24; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v25; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  ReservedForLocalUse *v27; // [rsp+80h] [rbp+40h] BYREF
  int v28; // [rsp+98h] [rbp+58h] BYREF

  v28 = 0;
  v25 = 0LL;
  v24 = 0LL;
  LODWORD(v27) = 0;
  *a4 = 0;
  if ( !pszMore )
  {
    LOWORD(PackagePath_Internal_HRESULT) = 87;
LABEL_15:
    PackagePath_Internal_HRESULT = (unsigned __int16)PackagePath_Internal_HRESULT | 0x80070000;
    goto LABEL_12;
  }
  PackagePath_Internal_HRESULT = ARI::GetPackagePath_Internal_HRESULT(0LL, pszMore, 0LL, &v27, 0LL);
  if ( (PackagePath_Internal_HRESULT & 0x1FFF0000) == 0x70000 )
    PackagePath_Internal_HRESULT = (unsigned __int16)PackagePath_Internal_HRESULT;
  if ( PackagePath_Internal_HRESULT != 122 )
  {
    if ( !PackagePath_Internal_HRESULT )
    {
      PackagePath_Internal_HRESULT = -2147418113;
      goto LABEL_12;
    }
    if ( PackagePath_Internal_HRESULT <= 0 )
      goto LABEL_12;
    goto LABEL_15;
  }
  is_mul_ok((unsigned int)v27, 2uLL);
  Heap = ReservedForLocalUse::GetHeap((ReservedForLocalUse *)(unsigned int)v27);
  v11 = (unsigned __int16 *)RtlAllocateHeap(Heap, 0, v10);
  if ( !v11 )
  {
    PackagePath_Internal_HRESULT = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25D,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_12;
  }
  Common::GlobalHeap::Free(0LL);
  v25 = v11;
  v12 = ARI::GetPackagePath_Internal_HRESULT(0LL, pszMore, 0LL, &v27, v11);
  v13 = v12;
  if ( (v12 & 0x1FFF0000) == 0x70000 )
    v13 = (unsigned __int16)v12;
  if ( (_DWORD)v13 )
  {
    PackagePath_Internal_HRESULT = wil::details::in1diag3::Return_Win32(
                                     retaddr,
                                     (void *)0x25E,
                                     (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
                                     (const char *)v13);
    goto LABEL_12;
  }
  if ( !(unsigned int)Common::String::CaseInsensitiveEquals(v11, a2) )
    goto LABEL_31;
  v14 = Common::String::CaseInsensitiveStartsWith(a2, pszPathIn, &v28);
  PackagePath_Internal_HRESULT = v14;
  if ( v14 >= 0 )
  {
    if ( v28 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( pszMore[v16] );
      v17 = -1LL;
      do
        ++v17;
      while ( pszPathIn[v17] );
      v18 = v16 + v17 + 2;
      is_mul_ok(v18, 2uLL);
      v19 = ReservedForLocalUse::GetHeap((ReservedForLocalUse *)v16);
      v21 = (WCHAR *)RtlAllocateHeap(v19, 0, v20);
      if ( !v21 )
      {
        PackagePath_Internal_HRESULT = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26A,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)0x8007000ELL);
        v23 = 0LL;
        goto LABEL_27;
      }
      Common::GlobalHeap::Free(0LL);
      v24 = v21;
      v22 = PathCchCombineEx(v21, v18, pszPathIn, pszMore, 0);
      PackagePath_Internal_HRESULT = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x26B,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)(unsigned int)v22);
LABEL_26:
        v23 = v21;
LABEL_27:
        Common::GlobalHeap::Free(v23);
        Common::GlobalHeap::Free(v11);
        return (unsigned int)PackagePath_Internal_HRESULT;
      }
      if ( (unsigned int)Common::String::CaseInsensitiveEquals(v21, a2) )
      {
        *a4 = 1;
        goto LABEL_26;
      }
    }
LABEL_31:
    PackagePath_Internal_HRESULT = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x266,
    (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
    (const char *)(unsigned int)v14);
LABEL_12:
  Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v24);
  Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v25);
  return (unsigned int)PackagePath_Internal_HRESULT;
}
