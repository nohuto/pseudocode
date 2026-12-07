/*
 * XREFs of _lambda_44daac1d0e159d92832630ef251e8897_::operator()
 * Callers:
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_AppendTipText@@YAXPEAGHPEBG_N@Z
 *     ?GetAggregatedCustomStatePropertyText@@YAJAEBV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AEBVPropVariant@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@5@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_44daac1d0e159d92832630ef251e8897_::operator()(__int64 **a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  int AggregatedCustomStatePropertyText; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, PROPVARIANT *, __int64, unsigned __int16 **); // rdi
  unsigned __int16 *v13; // rax
  unsigned __int16 *v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v18[24]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v16 = 0LL;
  v2 = **a1;
  v3 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v2 + 32LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  v4 = v3(v2, *(unsigned int *)a1[1], &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &v16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v16 + 24LL))(v16, v18);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 438LL;
      goto LABEL_5;
    }
    pvar.vt = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *))(*(_QWORD *)*a1[2] + 40LL))(*a1[2], v18, &pvar);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        441LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        (const char *)(unsigned int)v7);
LABEL_8:
      PropVariantClear(&pvar);
      goto LABEL_22;
    }
    if ( pvar.vt )
    {
      v15 = 0LL;
      if ( (unsigned int)operator==((__int64)v18, (__int64)&PKEY_StorageProviderAggregatedCustomStates) )
      {
        AggregatedCustomStatePropertyText = GetAggregatedCustomStatePropertyText(&v16, (__int64)&pvar, (void **)&v15);
        v5 = AggregatedCustomStatePropertyText;
        if ( AggregatedCustomStatePropertyText < 0 )
        {
          v10 = 448LL;
LABEL_13:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v10,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
            (const char *)(unsigned int)AggregatedCustomStatePropertyText);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v15);
          goto LABEL_8;
        }
      }
      else
      {
        v11 = v16;
        v12 = *(__int64 (__fastcall **)(__int64, PROPVARIANT *, __int64, unsigned __int16 **))(*(_QWORD *)v16 + 176LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v15,
          0LL);
        AggregatedCustomStatePropertyText = v12(v11, &pvar, 1LL, &v15);
        v5 = AggregatedCustomStatePropertyText;
        if ( AggregatedCustomStatePropertyText < 0 )
        {
          v10 = 452LL;
          goto LABEL_13;
        }
      }
      v13 = (unsigned __int16 *)&pszStart;
      if ( v15 )
      {
        v13 = v15;
      }
      if ( *v13 )
      {
        _AppendTipText((unsigned __int16 *)a1[3], v9, v15, *(_BYTE *)a1[4]);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v15);
    }
    PropVariantClear(&pvar);
    v5 = 0;
    goto LABEL_22;
  }
  v6 = 435LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
    (const char *)(unsigned int)v4);
LABEL_22:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  return v5;
}
