/*
 * XREFs of ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180008550
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180075F78 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z @ 0x1800A42DC (-CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z.c)
 *     ?GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository@@AEBVPackage_NoThrow@Entity@34@_JW4PackagePathType@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180158EF4 (-GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository.c)
 * Callees:
 *     PathCchCombineEx @ 0x180008910 (PathCchCombineEx.c)
 *     GetModuleHandleW @ 0x180009EC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PathAllocCombine(unsigned __int64 pszPathIn, PCWSTR pszMore, ULONG dwFlags, unsigned __int16 **a4)
{
  ULONG v5; // ebp
  const WCHAR *v7; // rbx
  char v8; // dl
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 result; // rax
  BOOLEAN (*RtlAreLongPathsEnabled)(void); // rax
  HMODULE ModuleHandleW; // rax
  const WCHAR *v15; // r8
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r14
  size_t v20; // r14
  WCHAR *v21; // rax
  WCHAR *v22; // rdi
  HRESULT v23; // ebx

  v5 = dwFlags;
  v7 = (const WCHAR *)pszPathIn;
  if ( !a4 )
    return 2147942487LL;
  v8 = dwFlags;
  v9 = 0LL;
  v10 = dwFlags & 6;
  *a4 = 0LL;
  v11 = v8 & 1;
  if ( !(_DWORD)v11 )
  {
    v11 = 0LL;
LABEL_4:
    if ( !(_DWORD)v10 || (_DWORD)v11 )
      goto LABEL_5;
    return 2147942487LL;
  }
  if ( (_DWORD)v10 )
  {
    pszPathIn = (unsigned int)v10;
    if ( ((v10 - 1) & (unsigned int)v10) != 0 )
      return 2147942487LL;
    goto LABEL_4;
  }
LABEL_5:
  if ( (v5 & 0x11) != 0 )
  {
    pszPathIn = v5 & 0x11;
    if ( ((pszPathIn - 1) & pszPathIn) != 0 )
      return 2147942487LL;
  }
  if ( (v5 & 7) == 1 )
  {
    RtlAreLongPathsEnabled = (BOOLEAN (*)(void))`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled;
    if ( (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled
       || (ModuleHandleW = GetModuleHandleW(L"ntdll.dll"),
           RtlAreLongPathsEnabled = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlAreLongPathsEnabled"),
           (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled = (__int64)RtlAreLongPathsEnabled) != 0))
      && ((unsigned __int8 (__fastcall *)(unsigned __int64, __int64))RtlAreLongPathsEnabled)(pszPathIn, v11) )
    {
      v5 |= 2u;
    }
    else
    {
      v5 |= 4u;
    }
  }
  if ( !v7 && !pszMore )
    return 2147942487LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0x8000LL;
  if ( v7 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( v7[v16] );
    if ( v16 >= 0x8000 )
      return 2147942606LL;
    if ( v16 )
      v15 = &v7[v16++ - 1];
  }
  v18 = 0LL;
  if ( pszMore )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( pszMore[v18] );
    if ( v18 >= 0x8000 )
      return 2147942606LL;
    if ( v18 )
      v15 = &pszMore[v18++ - 1];
  }
  if ( (v5 & 0x20) != 0 && v15 && *v15 != 92 )
    ++v16;
  v19 = v18 + v16;
  if ( (v5 & 0x11) == 0 )
    v17 = 260LL;
  if ( !v19 )
    v19 = 2LL;
  if ( (v5 & 0x10) != 0 || v19 > 0x104 && (v5 & 5) == 5 )
    v9 = 6LL;
  v20 = v9 + v19;
  if ( v20 > v17 )
    v20 = v17;
  v21 = (WCHAR *)LocalAlloc(0x40u, 2 * v20);
  v22 = v21;
  if ( !v21 )
    return 2147942414LL;
  v23 = PathCchCombineEx(v21, v20, v7, pszMore, v5);
  if ( v23 < 0 )
  {
    LocalFree(v22);
    return (unsigned int)v23;
  }
  else
  {
    result = 0LL;
    *a4 = v22;
  }
  return result;
}
