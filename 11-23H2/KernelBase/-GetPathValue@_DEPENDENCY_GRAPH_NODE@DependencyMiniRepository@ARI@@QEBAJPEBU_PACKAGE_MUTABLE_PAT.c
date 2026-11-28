/*
 * XREFs of ?GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAIAEAPEBGAEAV?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@Z @ 0x180014730
 * Callers:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180014460 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUT.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x180014540 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180002F8C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180014D78 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     IsSRGetExternalLocationPresent @ 0x1800B54B8 (IsSRGetExternalLocationPresent.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::GetPathValue(
        __int64 a1,
        _DWORD *a2,
        int a3,
        _DWORD *a4,
        char *a5,
        void **a6)
{
  void **v6; // r13
  char *v7; // r12
  void *v11; // rcx
  char v12; // si
  char v13; // bp
  int v14; // eax
  const unsigned __int16 *FullName; // rax
  _BOOL8 v17; // r8
  int v18; // eax
  const char *v19; // r9
  unsigned int v20; // esi
  __int64 v21; // rbx
  void *v22; // rcx
  _WORD *v23; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _DWORD *v26; // [rsp+68h] [rbp+10h]

  v26 = a2;
  v6 = a6;
  v7 = a5;
  *a4 = 0;
  v11 = *v6;
  *(_QWORD *)v7 = 0LL;
  *v6 = 0LL;
  if ( v11 )
  {
    LocalFree(v11);
    a2 = v26;
  }
  if ( ((a3 - 2) & 0xFFFFFFFC) != 0 || a3 == 3 )
  {
    v12 = 0;
  }
  else
  {
    v12 = 1;
    if ( a3 == 2 )
      goto LABEL_16;
  }
  if ( ((a3 - 3) & 0xFFFFFFFD) == 0 )
  {
LABEL_16:
    v13 = 1;
    goto LABEL_7;
  }
  v13 = 0;
LABEL_7:
  if ( v12 || v13 )
  {
    if ( (unsigned __int8)IsSRGetExternalLocationPresent() )
    {
      FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(a1 + 8));
      v17 = v12 != 0;
      if ( v13 )
        v17 = 1LL;
      a5 = 0LL;
      v18 = SRGetExternalLocation(0LL, FullName, v17, &a5);
      v20 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x421,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
          (const char *)(unsigned int)v18);
        return v20;
      }
      if ( a5 )
      {
        v21 = -1LL;
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &a6,
          a5,
          0xFFFFFFFFFFFFFFFFuLL,
          v19);
        v22 = *v6;
        *v6 = a6;
        if ( v22 )
          LocalFree(v22);
        v23 = *v6;
        *(_QWORD *)v7 = *v6;
        while ( v23[++v21] != 0 )
          ;
        v14 = 2 * v21 + 2;
        goto LABEL_12;
      }
    }
    a2 = v26;
  }
  if ( (unsigned int)(a3 - 1) > 1 )
    goto LABEL_10;
  if ( !a2 )
    goto LABEL_20;
  if ( *a2 != 4 )
  {
    *a4 = *a2 - 4;
    *(_QWORD *)v7 = a2 + 1;
    return 0LL;
  }
  if ( a3 != 1 )
  {
LABEL_20:
    if ( a3 == 2 )
    {
LABEL_11:
      v14 = *(unsigned __int16 *)(a1 + 4);
      *(_QWORD *)v7 = *(unsigned int *)(a1 + 8) + a1 + 8;
LABEL_12:
      *a4 = v14;
      return 0LL;
    }
LABEL_10:
    if ( a3 )
      return 0LL;
    goto LABEL_11;
  }
  return 2147958107LL;
}
