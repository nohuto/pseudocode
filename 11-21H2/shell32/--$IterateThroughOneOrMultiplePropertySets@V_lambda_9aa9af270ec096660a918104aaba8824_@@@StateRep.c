/*
 * XREFs of ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9aa9af270ec096660a918104aaba8824_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9aa9af270ec096660a918104aaba8824_@@@Z @ 0x180121AE0
 * Callers:
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18008D470 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18008D330 (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CCC10 (-InternalRelease@-$ComPtr@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windo.c)
 *     ?reset@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QEAAXXZ @ 0x1800CCC50 (-reset@-$unique_any_array_ptr@PEAUIInspectable@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??R_lambda_9aa9af270ec096660a918104aaba8824_@@QEBAJPEAUIInspectable@@@Z @ 0x180121FF8 (--R_lambda_9aa9af270ec096660a918104aaba8824_@@QEBAJPEAUIInspectable@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall StateRepoHelpers::IterateThroughOneOrMultiplePropertySets<_lambda_9aa9af270ec096660a918104aaba8824_>(
        __int64 (__fastcall ***this)(StateRepoHelpers *, GUID *, __int64 *),
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, unsigned int *, struct _GUID *); // rdi
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  unsigned int v10; // edi
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v16; // [rsp+28h] [rbp-28h] BYREF
  char v17; // [rsp+2Ch] [rbp-24h]
  struct _GUID v18; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID v19; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *(_QWORD *)&v19.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v19);
  *(_QWORD *)&v18.Data1 = 0LL;
  if ( (int)StateRepoHelpers::LookupInPropertySet(
              this,
              (const WCHAR *)&stru_180688308,
              (const unsigned __int16 *)&GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
              &v19) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v18);
    v13 = StateRepoHelpers::LookupInPropertySet(
            this,
            (const WCHAR *)&stru_180688308,
            (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &v18);
    v7 = v13;
    if ( v13 >= 0 )
    {
      v13 = _lambda_9aa9af270ec096660a918104aaba8824_::operator()(a3, *(_QWORD *)&v18.Data1);
      v7 = v13;
      if ( v13 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v18);
        goto LABEL_19;
      }
      v14 = 97LL;
    }
    else
    {
      v14 = 96LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v18);
    goto LABEL_20;
  }
  *(_QWORD *)v18.Data4 = 0LL;
  v5 = *(_QWORD *)&v19.Data1;
  v6 = *(__int64 (__fastcall **)(__int64, unsigned int *, struct _GUID *))(**(_QWORD **)&v19.Data1 + 304LL);
  wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset((__int64)&v18);
  v16 = 0;
  v17 = 1;
  v7 = v6(v5, &v16, &v18);
  if ( v17 )
    *(_QWORD *)v18.Data4 = v16;
  if ( v7 >= 0 )
  {
    v10 = 0;
    if ( *(_QWORD *)v18.Data4 )
    {
      v11 = 0LL;
      while ( 1 )
      {
        v12 = _lambda_9aa9af270ec096660a918104aaba8824_::operator()(a3, *(_QWORD *)(*(_QWORD *)&v18.Data1 + 8 * v11));
        v7 = v12;
        if ( v12 < 0 )
          break;
        v11 = ++v10;
        if ( (unsigned __int64)v10 >= *(_QWORD *)v18.Data4 )
          goto LABEL_10;
      }
      v8 = (unsigned int)v12;
      v9 = 90LL;
      goto LABEL_12;
    }
LABEL_10:
    wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset((__int64)&v18);
LABEL_19:
    v7 = 0;
    goto LABEL_20;
  }
  v8 = (unsigned int)v7;
  v9 = 87LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
    (const char *)v8);
  wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset((__int64)&v18);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v7;
}
