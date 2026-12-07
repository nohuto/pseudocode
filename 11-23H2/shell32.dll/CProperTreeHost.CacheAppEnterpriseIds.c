/*
 * XREFs of ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     ??1AppAndEnterpriseIds@CProperTreeHost@@QEAA@XZ
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_39166526128869f97b9180d8856db5c0___::_ScopeExitFn__lambda_39166526128869f97b9180d8856db5c0___
 *     wil::details::ScopeExitFn__lambda_acead829f301c69505369b1904900645___::_ScopeExitFn__lambda_acead829f301c69505369b1904900645___
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CProperTreeHost::CacheAppEnterpriseIds(CProperTreeHost *this, struct IShellItem *a2)
{
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, const struct _tagpropertykey *, __int64 *); // rdi
  int v8; // eax
  int EnterpriseContextByName; // eax
  int v10; // eax
  unsigned __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rsi
  int v14; // eax
  __int64 v15; // rax
  _QWORD *v16; // r8
  __int64 v17; // rax
  __int64 *v19; // [rsp+28h] [rbp-59h] BYREF
  __int64 v20; // [rsp+30h] [rbp-51h] BYREF
  __int128 v21; // [rsp+38h] [rbp-49h] BYREF
  __int64 v22; // [rsp+48h] [rbp-39h] BYREF
  __int64 v23; // [rsp+50h] [rbp-31h]
  __int64 v24; // [rsp+58h] [rbp-29h]
  __int64 v25; // [rsp+60h] [rbp-21h] BYREF
  __int64 v26; // [rsp+68h] [rbp-19h]
  __int64 v27; // [rsp+70h] [rbp-11h]
  __int128 v28; // [rsp+78h] [rbp-9h] BYREF
  __int64 v29; // [rsp+88h] [rbp+7h]
  __int64 v30; // [rsp+90h] [rbp+Fh]
  __int64 v31; // [rsp+98h] [rbp+17h]
  __int128 v32; // [rsp+A0h] [rbp+1Fh] BYREF
  char v33; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  *(_QWORD *)&v21 = this;
  *((_QWORD *)&v21 + 1) = &v28;
  v32 = v21;
  v33 = 1;
  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)&v28, (__int64)a2);
  v20 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v20);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      760LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_22;
  }
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v6 = v20;
  v7 = *(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int64 *))(*(_QWORD *)v20 + 136LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  v23 = -1LL;
  v24 = -1LL;
  v8 = v7(v6, &PKEY_AppUserModel_PackageFullName, &v22);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      762LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v8);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    goto LABEL_22;
  }
  v19 = 0LL;
  *(_QWORD *)&v21 = &v19;
  BYTE8(v21) = 1;
  EnterpriseContextByName = EdpUtilGetEnterpriseContextByName(v22, 1LL, (__int64)&v19);
  v5 = EnterpriseContextByName | 0x10000000;
  if ( EnterpriseContextByName < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      772LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v5);
    wil::details::ScopeExitFn__lambda_acead829f301c69505369b1904900645___::_ScopeExitFn__lambda_acead829f301c69505369b1904900645___((__int64)&v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    goto LABEL_22;
  }
  v10 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
          (__int64)&v28 + 8,
          *(unsigned int *)(*v19 + 4));
  v5 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      774LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v10);
    wil::details::ScopeExitFn__lambda_acead829f301c69505369b1904900645___::_ScopeExitFn__lambda_acead829f301c69505369b1904900645___((__int64)&v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    goto LABEL_22;
  }
  v11 = 0LL;
  v12 = *v19;
  if ( !*(_DWORD *)(*v19 + 4) )
  {
LABEL_19:
    wil::details::ScopeExitFn__lambda_acead829f301c69505369b1904900645___::_ScopeExitFn__lambda_acead829f301c69505369b1904900645___((__int64)&v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    wil::details::ScopeExitFn__lambda_39166526128869f97b9180d8856db5c0___::_ScopeExitFn__lambda_39166526128869f97b9180d8856db5c0___((__int64)&v32);
    CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((__int64)&v28 + 8);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    return 0LL;
  }
  v13 = 0LL;
  while ( 1 )
  {
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v25,
            *(const unsigned __int16 **)(v13 + v12 + 24),
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v14;
    if ( v14 < 0 )
    {
      break;
    }
    v5 = 0;
    v15 = v29;
    if ( v29 == v31 )
    {
      v5 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
             (__int64)&v28 + 8,
             v29 + 1);
      if ( v5 < 0 )
      {
        goto LABEL_17;
      }
      v15 = v29;
    }
    v29 = v15 + 1;
    v16 = (_QWORD *)(*((_QWORD *)&v28 + 1) + 24 * v15);
    if ( !v16 )
    {
      goto LABEL_18;
    }
    v16[1] = v26;
    v16[2] = v27;
    v17 = v25;
    v25 = 0LL;
    v27 = 0LL;
    v26 = 0LL;
    *v16 = v17;
LABEL_17:
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        779LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      wil::details::ScopeExitFn__lambda_acead829f301c69505369b1904900645___::_ScopeExitFn__lambda_acead829f301c69505369b1904900645___((__int64)&v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      goto LABEL_22;
    }
LABEL_18:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    ++v11;
    v13 += 16LL;
    v12 = *v19;
    if ( v11 >= *(unsigned int *)(*v19 + 4) )
    {
      goto LABEL_19;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    778LL,
    (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)(unsigned int)v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  wil::details::ScopeExitFn__lambda_acead829f301c69505369b1904900645___::_ScopeExitFn__lambda_acead829f301c69505369b1904900645___((__int64)&v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
LABEL_22:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  wil::details::ScopeExitFn__lambda_39166526128869f97b9180d8856db5c0___::_ScopeExitFn__lambda_39166526128869f97b9180d8856db5c0___((__int64)&v32);
  CProperTreeHost::AppAndEnterpriseIds::~AppAndEnterpriseIds((CProperTreeHost::AppAndEnterpriseIds *)&v28);
  return (unsigned int)v5;
}
