/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180022024
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180005430 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     ??$GetFinalPathNameByHandleW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@W4VolumePrefix@0@W4PathOptions@0@@Z @ 0x1800057C0 (--$GetFinalPathNameByHandleW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEA.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x18001FE70 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180075F78 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     ??1?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ @ 0x180063BB0 (--1-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x1800744B4 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-Lo.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800747A8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800749FC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x1800ED7AC (--R-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  char *v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // r14
  _WORD *v11; // rax
  _WORD *v12; // rsi
  rsize_t v13; // rbx
  void *v14; // rbx
  __int64 v15; // rdx
  unsigned __int64 v17; // rsi
  int v18; // eax
  int v19; // [rsp+20h] [rbp-E0h]
  void *v20; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE *v24; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE Source[512]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v20 = 0LL;
  memset_0(Source, 0, sizeof(Source));
  v4 = *(_QWORD *)(a2 + 112);
  hMem = &v22;
  v24 = Source;
  v22 = 0LL;
  v23 = 256LL;
  if ( !v4 )
    __fastfail(7u);
  v5 = (*(__int64 (__fastcall **)(__int64, _BYTE **, __int64 *, HLOCAL *))(*(_QWORD *)v4 + 32LL))(v4, &v24, &v23, &hMem);
  if ( v5 < 0 )
    goto LABEL_17;
  v6 = v22;
  if ( v22 > 0x100 )
  {
    while ( 1 )
    {
      v17 = v6;
      v5 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
             &v20,
             0LL,
             v6 - 1);
      if ( v5 < 0 )
        break;
      v14 = v20;
      v18 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, v20, v17, &v22);
      if ( v18 < 0 )
      {
        v5 = v18;
        goto LABEL_17;
      }
      v6 = v22;
      if ( v22 <= v17 )
        goto LABEL_19;
    }
    v15 = 378LL;
    goto LABEL_16;
  }
  v7 = 0x7FFFFFFFLL;
  v8 = Source;
  if ( v22 - 1 >= 0x7FFFFFFF || (v7 = v22 - 1, v22 != 1) )
  {
    do
    {
      if ( !*(_WORD *)v8 )
        break;
      v8 += 2;
      --v7;
    }
    while ( v7 );
  }
  v9 = (v8 - Source) >> 1;
  v10 = v9;
  if ( v22 )
    v10 = v22 - 1;
  v11 = LocalAlloc(0, 2 * v10 + 2);
  v12 = v11;
  if ( v11 )
  {
    v13 = v9;
    memcpy_s(v11, 2 * v10 + 2, Source, v13 * 2);
    v12[v13] = 0;
    v12[v10] = 0;
  }
  hMem = v12;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    &v20,
    &hMem);
  if ( hMem )
    LocalFree(hMem);
  v14 = v20;
  if ( !v20 )
  {
    v5 = -2147024882;
    v15 = 367LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)(unsigned int)v5,
      v19);
LABEL_17:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v20);
    wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a2);
    return (unsigned int)v5;
  }
LABEL_19:
  hMem = v14;
  v20 = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    a1,
    &hMem);
  if ( hMem )
    LocalFree(hMem);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v20);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a2);
  return 0LL;
}
