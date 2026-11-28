/*
 * XREFs of ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z @ 0x18014EFD0
 * Callers:
 *     TryCreatePackageDependency @ 0x180150C60 (TryCreatePackageDependency.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180002F8C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180024FB8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??1?$unique_ptr@VTransientContext@PackageDependency@ARI@@U?$default_delete@VTransientContext@PackageDependency@ARI@@@wistd@@@wistd@@QEAA@XZ @ 0x18014EF6C (--1-$unique_ptr@VTransientContext@PackageDependency@ARI@@U-$default_delete@VTransientContext@Pac.c)
 *     ?EnsureCapacity@?$Array@VTransientContext@PackageDependency@ARI@@V?$ContainerOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@GV?$ContainerOperations@GVTransientContext@PackageDependency@ARI@@@5@V?$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@5@@Common@@QEAAJ_K@Z @ 0x18014F244 (-EnsureCapacity@-$Array@VTransientContext@PackageDependency@ARI@@V-$ContainerOperations@VTransie.c)
 */

__int64 __fastcall ARI::PackageDependency::TransientContextList::Add(
        ARI::PackageDependency::TransientContextList *this,
        char *a2,
        struct STATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__ *a3)
{
  _QWORD *v3; // rdi
  const char *v6; // r9
  _OWORD *v7; // rbx
  void *v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // esi
  unsigned int v13; // edx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _OWORD *v16; // [rsp+40h] [rbp+8h] BYREF
  void *v17; // [rsp+58h] [rbp+20h] BYREF

  v3 = (_QWORD *)qword_18037A350;
  v16 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x10, (void **)&v16);
  v7 = v16;
  if ( !v16 )
  {
    v17 = 0LL;
    v9 = -2147024882;
    v10 = 118LL;
    goto LABEL_12;
  }
  v17 = v16;
  *v16 = 0LL;
  *(_QWORD *)v7 = 0LL;
  *((_QWORD *)v7 + 1) = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v16,
    a2,
    0xFFFFFFFFFFFFFFFFuLL,
    v6);
  v8 = v16;
  if ( !v16 )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackageDependencyTransientContext.hpp",
      (const char *)0x8007000ELL);
    v10 = 119LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackageDependencyTransientContext.hpp",
      (const char *)0x8007000ELL);
    goto LABEL_13;
  }
  if ( v7 != (_OWORD *)&v16 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)v7,
      v16);
    v8 = 0LL;
  }
  if ( v8 )
    LocalFree(v8);
  *((_QWORD *)v7 + 1) = a3;
  v11 = Common::Array<ARI::PackageDependency::TransientContext,Common::ContainerOperations<ARI::PackageDependency::TransientContext,ARI::PackageDependency::TransientContext>,unsigned short,Common::ContainerOperations<unsigned short,ARI::PackageDependency::TransientContext>,Common::ArrayOperations<ARI::PackageDependency::TransientContext,ARI::PackageDependency::TransientContext>>::EnsureCapacity(
          v3,
          v3[2] + 1LL);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *(_QWORD *)(*v3 + 8LL * v3[2]++) = v7;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x81,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackageDependencyTransientContext.hpp",
    (const char *)(unsigned int)v11);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x79,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackageDependencyTransientContext.hpp",
    (const char *)v12);
  v9 = v12;
LABEL_13:
  wistd::unique_ptr<ARI::PackageDependency::TransientContext,wistd::default_delete<ARI::PackageDependency::TransientContext>>::~unique_ptr<ARI::PackageDependency::TransientContext,wistd::default_delete<ARI::PackageDependency::TransientContext>>(
    &v17,
    v13);
  return v9;
}
