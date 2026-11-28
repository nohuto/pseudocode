/*
 * XREFs of _lambda_0faa39203aa59c658620764d19b1eff4_::operator() @ 0x1800FD888
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x1800BDDEC (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180024590 (SHParseDisplayName.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18009C158 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18027224C (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ @ 0x1802722D4 (--1StateRepositoryFileTypeAssocReader@@QEAA@XZ.c)
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1802762FC (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z @ 0x1802B6478 (-Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z.c)
 *     ?QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z @ 0x1802B6660 (-QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_0faa39203aa59c658620764d19b1eff4_::operator()(__int64 **a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64, _QWORD, unsigned __int16 **); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // r15
  const WCHAR *v8; // rdi
  const WCHAR *v9; // rcx
  const unsigned __int16 *ExtensionW; // rax
  int v11; // eax
  int v12; // eax
  __int64 *v13; // r14
  bool v14; // bl
  union _LARGE_INTEGER *v15; // rbx
  __int64 *v16; // [rsp+38h] [rbp-19h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-11h] BYREF
  char v18; // [rsp+48h] [rbp-9h]
  bool v19; // [rsp+50h] [rbp-1h] BYREF
  unsigned __int16 *v20; // [rsp+58h] [rbp+7h] BYREF
  __int64 v21; // [rsp+60h] [rbp+Fh]
  __int64 v22; // [rsp+68h] [rbp+17h]
  IBindCtx *pbc; // [rsp+70h] [rbp+1Fh] BYREF
  __int128 v24; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v2 = **a1;
  v3 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v2 + 24LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  v21 = -1LL;
  v22 = -1LL;
  v4 = v3(v2, 458756LL, 0LL, &v20);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x683,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    return v5;
  }
  v7 = (__int64)a1[1];
  v8 = &pszStart;
  v9 = &pszStart;
  if ( *(_QWORD *)(v7 + 560) )
    v9 = *(const WCHAR **)(v7 + 560);
  ExtensionW = PathFindExtensionW(v9);
  v24 = 0LL;
  v11 = StateRepositoryFileTypeAssocReader::Init((StateRepositoryFileTypeAssocReader *)&v24, v20, ExtensionW);
  v5 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x687,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v11);
    StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((StateRepositoryFileTypeAssocReader *)&v24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    return v5;
  }
  v19 = 0;
  v12 = StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURL(
          (StateRepositoryFileTypeAssocReader *)&v24,
          &v19);
  v5 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68A,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v12);
    StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((StateRepositoryFileTypeAssocReader *)&v24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    return v5;
  }
  if ( v19 )
  {
    CShellExecute::CreateParsingBindCtx(v7, (__int64 *)&pbc, 1);
    v13 = a1[2];
    v16 = v13;
    ppidl = 0LL;
    v18 = 1;
    if ( *(_QWORD *)(v7 + 568) )
      v8 = *(const WCHAR **)(v7 + 568);
    v14 = SHParseDisplayName(v8, pbc, &ppidl, 0, 0LL) >= 0;
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v16);
    if ( v14 )
    {
      *a1[3] = *v13;
      v15 = (union _LARGE_INTEGER *)a1[4];
      QueryPerformanceCounter(v15);
      FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate(*(union _LARGE_INTEGER *)a1[5], *v15, 0);
    }
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pbc);
  }
  StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((StateRepositoryFileTypeAssocReader *)&v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return 0LL;
}
