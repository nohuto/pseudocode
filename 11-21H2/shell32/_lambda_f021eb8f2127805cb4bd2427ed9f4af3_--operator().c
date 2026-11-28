/*
 * XREFs of _lambda_f021eb8f2127805cb4bd2427ed9f4af3_::operator() @ 0x180290318
 * Callers:
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x180290900 (-GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetAggregatedCustomStatePropertyText@@YAJAEBV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AEBVPropVariant@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x1802906A0 (-GetAggregatedCustomStatePropertyText@@YAJAEBV-$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AE.c)
 *     ?_AppendTipText@@YAXPEAGHPEBG_N@Z @ 0x180290E1C (-_AppendTipText@@YAXPEAGHPEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_f021eb8f2127805cb4bd2427ed9f4af3_::operator()(__int64 **a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rax
  int AggregatedCustomStatePropertyText; // eax
  int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned __int16 *v13; // rax
  unsigned __int16 *v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v16; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-40h] BYREF
  int v18; // [rsp+50h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v16 = 0LL;
  v2 = **a1;
  v3 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v2 + 32LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  v4 = v3(v2, *(unsigned int *)a1[1], &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, (__int64 *)&v16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(*v16 + 24))(v16, v17);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 401LL;
      goto LABEL_5;
    }
    pvar.vt = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, PROPVARIANT *))(*(_QWORD *)*a1[2] + 40LL))(*a1[2], v17, &pvar);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x194,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        (const char *)(unsigned int)v7);
LABEL_24:
      PropVariantClear(&pvar);
      goto LABEL_25;
    }
    if ( pvar.vt )
    {
      v15 = 0LL;
      if ( v18 != 124 )
        goto LABEL_15;
      v8 = v17[0] - PKEY_StorageProviderAggregatedCustomStates;
      if ( v17[0] == PKEY_StorageProviderAggregatedCustomStates )
        v8 = v17[1] + 0x476BDF7CDD151857LL;
      if ( v8 )
      {
LABEL_15:
        v12 = *v16;
        v15 = 0LL;
        AggregatedCustomStatePropertyText = (*(__int64 (__fastcall **)(__int64 *, PROPVARIANT *, __int64, unsigned __int16 **))(v12 + 176))(
                                              v16,
                                              &pvar,
                                              1LL,
                                              &v15);
        v5 = AggregatedCustomStatePropertyText;
        if ( AggregatedCustomStatePropertyText < 0 )
        {
          v11 = 415LL;
          goto LABEL_17;
        }
      }
      else
      {
        AggregatedCustomStatePropertyText = GetAggregatedCustomStatePropertyText(&v16, &pvar, &v15);
        v5 = AggregatedCustomStatePropertyText;
        if ( AggregatedCustomStatePropertyText < 0 )
        {
          v11 = 411LL;
LABEL_17:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v11,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
            (const char *)(unsigned int)AggregatedCustomStatePropertyText);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v15);
          goto LABEL_24;
        }
      }
      v13 = (unsigned __int16 *)&pszStart;
      if ( v15 )
        v13 = v15;
      if ( *v13 )
        _AppendTipText((unsigned __int16 *)a1[3], v10, v15, *(_BYTE *)a1[4]);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v15);
    }
    v5 = 0;
    goto LABEL_24;
  }
  v6 = 398LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
    (const char *)(unsigned int)v4);
LABEL_25:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  return v5;
}
