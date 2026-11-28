/*
 * XREFs of ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1804D76B0
 * Callers:
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x1804D79E8 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180026B28 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180034064 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18011654C (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall EdpHelpers::GetAllEnrolledEnterpriseIdentities(PROPVARIANT *ppropvar, struct tagPROPVARIANT *a2)
{
  PROPVARIANT *v2; // r13
  unsigned int v3; // edi
  int PrimaryIdentities; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  PCWSTR *v8; // rsi
  unsigned __int64 v9; // rbx
  __int64 v10; // r14
  unsigned int v11; // r12d
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  const WCHAR *v15; // r13
  PCWSTR *v16; // rcx
  PROPVARIANT *v17; // r12
  int v18; // eax
  PCWSTR *v19; // rcx
  HRESULT inited; // eax
  unsigned int v21; // r14d
  __int64 v22; // r9
  __int64 v23; // rdx
  unsigned __int64 i; // r15
  void *v25; // rbx
  HANDLE ProcessHeap; // rax
  void *v27; // rbx
  HANDLE v28; // rax
  PROPVARIANT *v29; // [rsp+28h] [rbp-39h] BYREF
  __int128 v30; // [rsp+30h] [rbp-31h]
  char v31; // [rsp+40h] [rbp-21h]
  LPVOID lpMem; // [rsp+48h] [rbp-19h] BYREF
  unsigned int v33; // [rsp+50h] [rbp-11h] BYREF
  PCWSTR *prgsz; // [rsp+58h] [rbp-9h] BYREF
  ULONG cElems[2]; // [rsp+60h] [rbp-1h]
  __int64 v36; // [rsp+68h] [rbp+7h]
  __int64 v37; // [rsp+70h] [rbp+Fh]
  __int128 v38; // [rsp+78h] [rbp+17h] BYREF
  __int64 v39; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v2 = ppropvar;
  v29 = ppropvar;
  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  v3 = 0;
  lpMem = 0LL;
  v33 = 0;
  PrimaryIdentities = EdpGetPrimaryIdentities(&lpMem, &v33);
  v6 = PrimaryIdentities;
  if ( PrimaryIdentities < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x185,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)(unsigned int)PrimaryIdentities);
    return v6;
  }
  *(_QWORD *)&v38 = &v33;
  *((_QWORD *)&v38 + 1) = &lpMem;
  v30 = v38;
  v31 = 1;
  v8 = 0LL;
  prgsz = 0LL;
  v9 = 0LL;
  *(_QWORD *)cElems = 0LL;
  v36 = 0LL;
  v10 = 0LL;
  v37 = 0LL;
  v11 = 0;
  if ( !v33 )
    goto LABEL_15;
  do
  {
    v38 = 0uLL;
    v39 = 0LL;
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v38,
            *((const unsigned __int16 **)lpMem + v11),
            0xFFFFFFFFFFFFFFFFuLL);
    v13 = retaddr;
    if ( v12 < 0 )
    {
      v14 = 403LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        v13,
        (void *)v14,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
        (const char *)(unsigned int)v12);
      goto LABEL_13;
    }
    v15 = (const WCHAR *)v38;
    v38 = 0uLL;
    v39 = 0LL;
    v12 = 0;
    if ( v9 != v10
      || (v12 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                  (__int64)&prgsz,
                  v9 + 1),
          v10 = v37,
          v9 = *(_QWORD *)cElems,
          v8 = prgsz,
          v12 >= 0) )
    {
      *(_QWORD *)cElems = ++v9;
      v16 = &v8[v9 - 1];
      if ( v16 )
        *v16 = v15;
    }
    v13 = retaddr;
    if ( v12 < 0 )
    {
      v14 = 405LL;
      goto LABEL_12;
    }
LABEL_13:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
    ++v11;
  }
  while ( v11 < v33 );
  v2 = v29;
LABEL_15:
  wil::make_cotaskmem_string_nothrow(&v29, (char *)&pszStart, 0xFFFFFFFFFFFFFFFFuLL, v5);
  v17 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    v18 = 0;
    if ( v9 != v10
      || (v18 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                  (__int64)&prgsz,
                  v9 + 1),
          v9 = *(_QWORD *)cElems,
          v8 = prgsz,
          v18 >= 0) )
    {
      *(_QWORD *)cElems = ++v9;
      v19 = &v8[v9 - 1];
      if ( v19 )
        *v19 = &v17->vt;
    }
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19B,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
        (const char *)(unsigned int)v18);
    inited = InitPropVariantFromStringVector(v8, v9, v2);
    v21 = inited;
    if ( inited < 0 )
    {
      v22 = (unsigned int)inited;
      v23 = 412LL;
      goto LABEL_26;
    }
    v21 = 0;
  }
  else
  {
    v21 = -2147024882;
    v22 = 2147942414LL;
    v23 = 410LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)v22);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v29);
  for ( i = 0LL; i < v9; ++i )
    CoTaskMemFree((LPVOID)v8[i]);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&prgsz);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&prgsz);
  if ( v33 )
  {
    do
    {
      v25 = (void *)*((_QWORD *)lpMem + v3);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v25);
      ++v3;
    }
    while ( v3 < v33 );
  }
  v27 = lpMem;
  v28 = GetProcessHeap();
  HeapFree(v28, 0, v27);
  return v21;
}
