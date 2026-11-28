/*
 * XREFs of ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x180570168
 * Callers:
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x180570658 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180063DDC (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180067264 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStanda.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180088970 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800E16D4 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@GV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ @ 0x18056F2E4 (--1-$CSimplePointerArrayCoTaskMem@GV-$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_58453337644463946889d4f567663535_@@@details@wil@@QEAA@XZ @ 0x18056F33C (--1-$ScopeExitFn@V_lambda_58453337644463946889d4f567663535_@@@details@wil@@QEAA@XZ.c)
 *     ??R_lambda_58453337644463946889d4f567663535_@@QEBA@XZ @ 0x18056F4D4 (--R_lambda_58453337644463946889d4f567663535_@@QEBA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall EdpHelpers::GetAllEnrolledEnterpriseIdentities(PROPVARIANT *ppropvar, struct tagPROPVARIANT *a2)
{
  int PrimaryIdentities; // eax
  const char *v4; // r9
  unsigned int v5; // ebx
  PCWSTR *v6; // rdi
  unsigned __int64 v7; // rbx
  __int64 v8; // r14
  unsigned int i; // r15d
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  const WCHAR *v13; // r12
  PCWSTR *v14; // rcx
  const WCHAR *v15; // r15
  int v16; // eax
  PCWSTR *v17; // rcx
  HRESULT inited; // eax
  unsigned int v19; // r14d
  unsigned __int64 j; // rsi
  __int128 v22; // [rsp+28h] [rbp-39h] BYREF
  char v23; // [rsp+38h] [rbp-29h]
  __int64 v24; // [rsp+40h] [rbp-21h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-19h] BYREF
  __int128 v26; // [rsp+50h] [rbp-11h] BYREF
  __int64 v27; // [rsp+60h] [rbp-1h]
  PCWSTR *prgsz; // [rsp+68h] [rbp+7h] BYREF
  ULONG cElems[2]; // [rsp+70h] [rbp+Fh]
  __int64 v30; // [rsp+78h] [rbp+17h]
  __int64 v31; // [rsp+80h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  v24 = 0LL;
  v25 = 0;
  PrimaryIdentities = EdpGetPrimaryIdentities(&v24, &v25);
  v5 = PrimaryIdentities;
  if ( PrimaryIdentities < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x185,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)(unsigned int)PrimaryIdentities);
    return v5;
  }
  *(_QWORD *)&v26 = &v25;
  *((_QWORD *)&v26 + 1) = &v24;
  v22 = v26;
  v23 = 1;
  v6 = 0LL;
  prgsz = 0LL;
  v7 = 0LL;
  *(_QWORD *)cElems = 0LL;
  v30 = 0LL;
  v8 = 0LL;
  v31 = 0LL;
  for ( i = 0; i < v25; ++i )
  {
    v26 = 0uLL;
    v27 = 0LL;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v26,
            *(const unsigned __int16 **)(v24 + 8LL * i),
            0xFFFFFFFFFFFFFFFFuLL);
    v11 = retaddr;
    if ( v10 >= 0 )
    {
      v13 = (const WCHAR *)v26;
      v10 = 0;
      v26 = 0uLL;
      v27 = 0LL;
      if ( v7 != v8
        || (v10 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                    (__int64)&prgsz,
                    v7 + 1),
            v8 = v31,
            v7 = *(_QWORD *)cElems,
            v6 = prgsz,
            v10 >= 0) )
      {
        *(_QWORD *)cElems = ++v7;
        v14 = &v6[v7 - 1];
        if ( v14 )
          *v14 = v13;
      }
      v11 = retaddr;
      if ( v10 >= 0 )
        goto LABEL_13;
      v12 = 405LL;
    }
    else
    {
      v12 = 403LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v11,
      (void *)v12,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)(unsigned int)v10);
LABEL_13:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  }
  wil::make_cotaskmem_string_nothrow((wil *)&v26, (char *)&pszStart, 0xFFFFFFFFFFFFFFFFuLL, v4);
  v15 = (const WCHAR *)v26;
  if ( !(_QWORD)v26 )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19A,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)0x8007000ELL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v26);
    CSimplePointerArrayCoTaskMem<unsigned short,CSimpleArrayStandardCompareHelper<unsigned short *>>::~CSimplePointerArrayCoTaskMem<unsigned short,CSimpleArrayStandardCompareHelper<unsigned short *>>(&prgsz);
    wil::details::ScopeExitFn<_lambda_58453337644463946889d4f567663535_>::~ScopeExitFn<_lambda_58453337644463946889d4f567663535_>((__int64)&v22);
    return v5;
  }
  *(_QWORD *)&v26 = 0LL;
  v16 = 0;
  if ( v7 != v8
    || (v16 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                (__int64)&prgsz,
                v7 + 1),
        v7 = *(_QWORD *)cElems,
        v6 = prgsz,
        v16 >= 0) )
  {
    *(_QWORD *)cElems = ++v7;
    v17 = &v6[v7 - 1];
    if ( v17 )
      *v17 = v15;
  }
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x19B,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)(unsigned int)v16);
  inited = InitPropVariantFromStringVector(v6, v7, ppropvar);
  v19 = inited;
  if ( inited >= 0 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v26);
    for ( j = 0LL; j < v7; ++j )
      CoTaskMemFree((LPVOID)v6[j]);
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)&prgsz);
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)&prgsz);
    v23 = 0;
    _lambda_58453337644463946889d4f567663535_::operator()((__int64)&v22);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)(unsigned int)inited);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v26);
    CSimplePointerArrayCoTaskMem<unsigned short,CSimpleArrayStandardCompareHelper<unsigned short *>>::~CSimplePointerArrayCoTaskMem<unsigned short,CSimpleArrayStandardCompareHelper<unsigned short *>>(&prgsz);
    wil::details::ScopeExitFn<_lambda_58453337644463946889d4f567663535_>::~ScopeExitFn<_lambda_58453337644463946889d4f567663535_>((__int64)&v22);
    return v19;
  }
}
