/*
 * XREFs of ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180014460
 * Callers:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x180014240 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAIAEAPEBGAEAV?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@Z @ 0x180014730 (-GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PAT.c)
 *     ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180014890 (-ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEA.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x18014EEF8 (--1-$unique_ptr@$$BY0A@GU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@@wistd@@QE.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::ConvertToPackageInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct PACKAGE_INFO *a4,
        unsigned int *a5,
        unsigned __int8 **a6)
{
  int PathValue; // ebx
  __int64 v9; // rsi
  unsigned __int8 **v10; // r14
  unsigned __int8 *v11; // rdi
  size_t v12; // r8
  void *v13; // rdx
  unsigned __int8 *v14; // rcx
  unsigned int *v15; // r8
  __int64 v17; // rdx
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF
  void *Src; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  size_t Size; // [rsp+78h] [rbp+20h] BYREF

  *(_QWORD *)&a4->reserved = 0LL;
  Src = 0LL;
  LODWORD(Size) = 0;
  hMem = 0LL;
  PathValue = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::GetPathValue(a1, a2, a3, &Size, &Src, &hMem);
  if ( PathValue < 0 )
  {
    v17 = 1108LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
      (const char *)(unsigned int)PathValue);
    wistd::unique_ptr<unsigned short [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned short [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>(&hMem);
    return (unsigned int)PathValue;
  }
  v9 = (unsigned int)Size;
  v10 = a6;
  if ( (_DWORD)Size )
  {
    v11 = *a6;
    v12 = (unsigned int)Size;
    v13 = Src;
    v14 = *a6;
    a4->path = (PWSTR)*a6;
    memcpy_0(v14, v13, v12);
    v15 = a5;
    *v10 = &v11[v9];
    *v15 -= v9;
  }
  else
  {
    v15 = a5;
    a4->path = 0LL;
  }
  PathValue = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageInfo(
                (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(a1 + 8),
                a4,
                v15,
                v10);
  if ( PathValue < 0 )
  {
    v17 = 1122LL;
    goto LABEL_10;
  }
  if ( hMem )
    LocalFree(hMem);
  return 0LL;
}
