/*
 * XREFs of SetDefaultAssociation
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 *     SetDefaultAssociationForAssocHandler
 * Callees:
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?HasProtectedUserChoice@@YA_NXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBrowserExtension@@YA_NPEBG@Z
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GenerateUserAssocChangeNotification
 *     UserAssocSet
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetDefaultAssociation(char *a1, unsigned __int16 *a2, char a3, char a4)
{
  __int64 *ppv; // rbx
  int Instance; // ebx
  __int64 *v10; // rbx
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rsi
  int v13; // eax
  int v14; // eax
  char v15; // di
  int v16; // eax
  int v17; // edx
  __int64 (__fastcall ***v18)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v19)(_QWORD, GUID *, __int64 *); // rsi
  int v20; // eax
  int v21; // edx
  unsigned int v22; // eax
  wil::details::in1diag3 *v24; // rcx
  __int64 v25; // rdx
  int v26; // eax
  int v27; // edx
  int v29; // eax
  unsigned __int16 *v30; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v32; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v36[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  if ( IsBrowserExtension((LPCWCH)a1) && (a4 & 0x40) != 0 )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v36);
    v36[0] = (volatile signed __int32 *)&DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
    DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity((DefaultAssocTelemetry::ChangeDefaultBrowser *)v36);
    v33 = 0LL;
    ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v33, &v34);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(ppv);
    Instance = CoCreateInstance(
                 &CLSID_ApplicationAssociationRegistration,
                 0LL,
                 3u,
                 &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
                 (LPVOID *)ppv);
    if ( Instance < 0 )
    {
LABEL_42:
      DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo((DefaultAssocTelemetry::ChangeDefaultBrowser *)v36);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v36,
        Instance);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
      DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser(v36);
LABEL_43:
      if ( Instance >= 0 && HasProtectedUserChoice() )
      {
        GenerateUserAssocChangeNotification(a1);
      }
      return (unsigned int)Instance;
    }
    v34 = 0LL;
    v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v34, &v35);
    v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v33;
    v12 = **v33;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
    v13 = v12(v11, &GUID_a357134e_8c1e_4edd_8474_40a80546f54f, v10);
    Instance = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        278LL,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v13);
LABEL_8:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
      DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser(v36);
      return (unsigned int)Instance;
    }
    v32 = 0LL;
    pv = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, char *, unsigned __int16 *, unsigned __int16 **, LPVOID *))(*(_QWORD *)v34 + 128LL))(
            v34,
            a1,
            a2,
            &v32,
            &pv);
    Instance = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        282LL,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v14);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v32);
      goto LABEL_8;
    }
    v15 = 1;
    v30 = 0LL;
    if ( v32 && pv )
    {
      if ( (a3 & 1) != 0 )
      {
        v16 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), const wchar_t *, __int64, __int64, unsigned __int16 **))(*v33)[3])(
                v33,
                L"http",
                1LL,
                1LL,
                &v30);
        if ( v16 >= 0 )
        {
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v36,
            v17,
            L"http",
            v30,
            v32);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            291LL,
            (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v16);
        }
        v18 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v33;
        v19 = (*v33)[3];
        if ( v30 )
        {
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v30);
        }
        v30 = 0LL;
        v20 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), const WCHAR *, __int64, __int64, unsigned __int16 **))v19)(
                v18,
                L"https",
                1LL,
                1LL,
                &v30);
        if ( v20 >= 0 )
        {
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v36,
            v21,
            L"https",
            v30,
            (const unsigned __int16 *)pv);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            296LL,
            (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v20);
        }
      }
      v22 = UserAssocSet(2, (WCHAR *)L"http", (BYTE *)v32, a3);
      if ( (int)(v22 + 0x80000000) >= 0 && v22 != -2147024891 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          303LL,
          (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
          (const char *)v22);
      }
      Instance = UserAssocSet(2, (WCHAR *)L"https", (BYTE *)pv, a3);
      if ( ((Instance + 0x80000000) & 0x80000000) != 0 || Instance == -2147024891 )
      {
        v15 = 0;
      }
      v24 = retaddr;
      if ( !v15 )
      {
        goto LABEL_41;
      }
      v25 = 306LL;
    }
    else
    {
      if ( (a3 & 1) != 0 )
      {
        v26 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), char *, _QWORD, __int64, unsigned __int16 **))(*v33)[3])(
                v33,
                a1,
                0LL,
                1LL,
                &v30);
        if ( v26 >= 0 )
        {
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v36,
            v27,
            (const unsigned __int16 *)a1,
            v30,
            a2);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            312LL,
            (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v26);
        }
      }
      Instance = UserAssocSet(2, (WCHAR *)a1, (BYTE *)a2, a3);
      if ( (int)(Instance + 0x80000000) < 0 || Instance == -2147024891 )
      {
        v15 = 0;
      }
      v24 = retaddr;
      if ( !v15 )
      {
        goto LABEL_41;
      }
      v25 = 318LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v24,
      v25,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)Instance);
LABEL_41:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v30);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v32);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
    goto LABEL_42;
  }
  v29 = UserAssocSet(2, (WCHAR *)a1, (BYTE *)a2, a3);
  Instance = v29;
  if ( v29 >= 0 )
  {
    goto LABEL_43;
  }
  if ( v29 != -2147024891 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      328LL,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v29);
  }
  return (unsigned int)Instance;
}
