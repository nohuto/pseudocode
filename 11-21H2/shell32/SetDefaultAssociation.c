/*
 * XREFs of SetDefaultAssociation @ 0x1805AC514
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802F8B30 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 *     SetDefaultAssociationForAssocHandler @ 0x1805ACA84 (SetDefaultAssociationForAssocHandler.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x1800E08D0 (-close_reset@-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constant@_K$0A@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1805A9598 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1805AACF0 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ??1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ @ 0x1805AAE48 (--1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?HasProtectedUserChoice@@YA_NXZ @ 0x1805AAF20 (-HasProtectedUserChoice@@YA_NXZ.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1805AB12C (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x1805AB800 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1805ABB00 (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1805ABC58 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Para.c)
 *     GenerateUserAssocChangeNotification @ 0x1805AC3D8 (GenerateUserAssocChangeNotification.c)
 *     UserAssocSet @ 0x1805ACD00 (UserAssocSet.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetDefaultAssociation(unsigned __int16 *a1, const unsigned __int16 *a2, unsigned int a3, char a4)
{
  __int64 *ppv; // rbx
  unsigned int Instance; // ebx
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
  _QWORD v36[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  if ( IsBrowserExtension(a1) && (a4 & 0x40) != 0 )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v36);
    v36[0] = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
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
    if ( (Instance & 0x80000000) != 0 )
      goto LABEL_42;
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
        (void *)0xE3,
        (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v13);
LABEL_8:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
      DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser((DefaultAssocTelemetry::ChangeDefaultBrowser *)v36);
      return Instance;
    }
    v32 = 0LL;
    pv = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, const unsigned __int16 *, unsigned __int16 **, LPVOID *))(*(_QWORD *)v34 + 128LL))(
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
        (void *)0xE7,
        (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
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
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v36,
            v17,
            L"http",
            v30,
            v32);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xF0,
            (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v16);
        v18 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v33;
        v19 = (*v33)[3];
        if ( v30 )
          wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v30);
        v30 = 0LL;
        v20 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), const WCHAR *, __int64, __int64, unsigned __int16 **))v19)(
                v18,
                L"https",
                1LL,
                1LL,
                &v30);
        if ( v20 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v36,
            v21,
            L"https",
            v30,
            (const unsigned __int16 *)pv);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xF5,
            (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v20);
      }
      v22 = UserAssocSet(2LL, L"http", v32, a3);
      if ( (int)(v22 + 0x80000000) >= 0 && v22 != -2147024891 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xFC,
          (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
          (const char *)v22);
      Instance = UserAssocSet(2LL, L"https", pv, a3);
      if ( ((Instance + 0x80000000) & 0x80000000) != 0 || Instance == -2147024891 )
        v15 = 0;
      v24 = retaddr;
      if ( !v15 )
        goto LABEL_41;
      v25 = 255LL;
    }
    else
    {
      if ( (a3 & 1) != 0 )
      {
        v26 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), unsigned __int16 *, _QWORD, __int64, unsigned __int16 **))(*v33)[3])(
                v33,
                a1,
                0LL,
                1LL,
                &v30);
        if ( v26 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v36,
            v27,
            a1,
            v30,
            a2);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x105,
            (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v26);
      }
      Instance = UserAssocSet(2LL, a1, a2, a3);
      if ( (int)(Instance + 0x80000000) < 0 || Instance == -2147024891 )
        v15 = 0;
      v24 = retaddr;
      if ( !v15 )
        goto LABEL_41;
      v25 = 267LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v24,
      (void *)v25,
      (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)Instance);
LABEL_41:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v30);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v32);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
LABEL_42:
    DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo((DefaultAssocTelemetry::ChangeDefaultBrowser *)v36);
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v36,
      Instance);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
    DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser((DefaultAssocTelemetry::ChangeDefaultBrowser *)v36);
    if ( (Instance & 0x80000000) != 0 )
      return Instance;
    goto LABEL_43;
  }
  v29 = UserAssocSet(2LL, a1, a2, a3);
  Instance = v29;
  if ( v29 >= 0 )
  {
LABEL_43:
    if ( HasProtectedUserChoice() )
      GenerateUserAssocChangeNotification((char *)a1);
    return Instance;
  }
  if ( v29 != -2147024891 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x115,
      (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v29);
  return Instance;
}
