/*
 * XREFs of _lambda_953bb321fab4094753901a56daa8cffa_::operator() @ 0x1801162F8
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180076544 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800ABCB0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180210F78 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ @ 0x18021115C (--1StateRepositoryFileTypeAssocReader@@QEAA@XZ.c)
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x180216144 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z @ 0x180272EBC (-Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z.c)
 *     ?QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z @ 0x180273128 (-QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall lambda_953bb321fab4094753901a56daa8cffa_::operator()(__int64 **a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64, _QWORD, unsigned __int16 **); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r15
  const WCHAR *v7; // rdi
  const WCHAR *v8; // rcx
  const unsigned __int16 *ExtensionW; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 *v12; // r14
  bool v13; // bl
  union _LARGE_INTEGER *v14; // rbx
  __int64 *v16; // [rsp+38h] [rbp-19h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-11h] BYREF
  char v18; // [rsp+48h] [rbp-9h]
  bool v19; // [rsp+50h] [rbp-1h] BYREF
  IBindCtx *pbc; // [rsp+58h] [rbp+7h] BYREF
  unsigned __int16 *v21; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+68h] [rbp+17h]
  __int64 v23; // [rsp+70h] [rbp+1Fh]
  __int128 v24; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v2 = **a1;
  v3 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v2 + 24LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  v22 = -1LL;
  v23 = -1LL;
  v4 = v3(v2, 458756LL, 0LL, &v21);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (__int64)a1[1];
    v7 = &pszStart;
    v8 = &pszStart;
    if ( *(_QWORD *)(v6 + 248) )
      v8 = *(const WCHAR **)(v6 + 248);
    ExtensionW = PathFindExtensionW(v8);
    v24 = 0LL;
    v10 = StateRepositoryFileTypeAssocReader::Init((StateRepositoryFileTypeAssocReader *)&v24, v21, ExtensionW);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v19 = 0;
      v10 = StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURL(
              (StateRepositoryFileTypeAssocReader *)&v24,
              &v19);
      v5 = v10;
      if ( v10 >= 0 )
      {
        if ( v19 )
        {
          CShellExecute::CreateParsingBindCtx(v6, (__int64 *)&pbc, 1);
          v12 = a1[2];
          v16 = v12;
          ppidl = 0LL;
          v18 = 1;
          if ( *(_QWORD *)(v6 + 256) )
            v7 = *(const WCHAR **)(v6 + 256);
          v13 = SHParseDisplayName(v7, pbc, &ppidl, 0, 0LL) >= 0;
          wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v16);
          if ( v13 )
          {
            *a1[3] = *v12;
            v14 = (union _LARGE_INTEGER *)a1[4];
            QueryPerformanceCounter(v14);
            FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate(*(union _LARGE_INTEGER *)a1[5], *v14, 0);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&pbc);
        }
        v5 = 0;
        goto LABEL_17;
      }
      v11 = 1814LL;
    }
    else
    {
      v11 = 1811LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v10);
LABEL_17:
    StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((StateRepositoryFileTypeAssocReader *)&v24);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x70F,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
    (const char *)(unsigned int)v4);
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return v5;
}
