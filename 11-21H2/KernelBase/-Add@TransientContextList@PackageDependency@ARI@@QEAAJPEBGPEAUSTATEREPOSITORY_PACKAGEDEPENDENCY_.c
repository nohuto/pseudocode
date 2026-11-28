/*
 * XREFs of ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z @ 0x18011EF9C
 * Callers:
 *     TryCreatePackageDependency @ 0x180120AA0 (TryCreatePackageDependency.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800108B4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180012F88 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     ??_GTransientContext@PackageDependency@ARI@@QEAAPEAXI@Z @ 0x18011EF6C (--_GTransientContext@PackageDependency@ARI@@QEAAPEAXI@Z.c)
 *     ?EnsureCapacity@?$Array@VTransientContext@PackageDependency@ARI@@V?$ContainerOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@GV?$ContainerOperations@GVTransientContext@PackageDependency@ARI@@@5@V?$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@5@@Common@@QEAAJ_K@Z @ 0x18011F1FC (-EnsureCapacity@-$Array@VTransientContext@PackageDependency@ARI@@V-$ContainerOperations@VTransie.c)
 */

__int64 __fastcall ARI::PackageDependency::TransientContextList::Add(
        ARI::PackageDependency::TransientContextList *this,
        char *a2,
        struct STATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__ *a3)
{
  _QWORD *v3; // rsi
  const char *v6; // r9
  PVOID *v7; // rbx
  PVOID v8; // rcx
  unsigned int v9; // edi
  __int64 v10; // rdx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PVOID P; // [rsp+30h] [rbp+8h] BYREF

  v3 = (_QWORD *)qword_18033B5A0;
  P = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x10, &P);
  v7 = (PVOID *)P;
  if ( P )
  {
    *(_OWORD *)P = 0LL;
    *v7 = 0LL;
    v7[1] = 0LL;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &P,
      a2,
      0xFFFFFFFFFFFFFFFFuLL,
      v6);
    v8 = P;
    if ( P )
    {
      if ( v7 != &P )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          v7,
          P);
        v8 = 0LL;
      }
      if ( v8 )
        LocalFree(v8);
      v7[1] = a3;
      v11 = Common::Array<ARI::PackageDependency::TransientContext,Common::ContainerOperations<ARI::PackageDependency::TransientContext,ARI::PackageDependency::TransientContext>,unsigned short,Common::ContainerOperations<unsigned short,ARI::PackageDependency::TransientContext>,Common::ArrayOperations<ARI::PackageDependency::TransientContext,ARI::PackageDependency::TransientContext>>::EnsureCapacity(
              v3,
              v3[2] + 1LL);
      v9 = v11;
      if ( v11 >= 0 )
      {
        *(_QWORD *)(*v3 + 8LL * v3[2]++) = v7;
        return 0;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x81,
        (int)"onecore\\Base\\AppModel\\Runtime\\Src\\PackageDependencyTransientContext.hpp",
        (const char *)(unsigned int)v11);
      v10 = 121LL;
    }
    else
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12,
        (int)"onecore\\Base\\AppModel\\Runtime\\Src\\PackageDependencyTransientContext.hpp",
        (const char *)0x8007000ELL);
      v10 = 119LL;
    }
  }
  else
  {
    v9 = -2147024882;
    v10 = 118LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"onecore\\Base\\AppModel\\Runtime\\Src\\PackageDependencyTransientContext.hpp",
    (const char *)v9);
  if ( v7 )
    ARI::PackageDependency::TransientContext::`scalar deleting destructor'(v7);
  return v9;
}
