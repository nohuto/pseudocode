/*
 * XREFs of SetDefaultAssociation @ 0x1803E7AC8
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180129CEC (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 *     SetDefaultAssociationForAssocHandler @ 0x1803E8008 (SetDefaultAssociationForAssocHandler.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803E61EC (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ??1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ @ 0x1803E6340 (--1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?HasProtectedUserChoice@@YA_NXZ @ 0x1803E659C (-HasProtectedUserChoice@@YA_NXZ.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1803E67C8 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x1803E6E70 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1803E70D0 (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803E71E0 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Para.c)
 *     GenerateUserAssocChangeNotification @ 0x1803E7994 (GenerateUserAssocChangeNotification.c)
 *     UserAssocSet @ 0x1803E8254 (UserAssocSet.c)
 */

__int64 __fastcall SetDefaultAssociation(WCHAR *a1, const unsigned __int16 *a2, unsigned int a3, char a4)
{
  int *v5; // rbx
  __int64 v9; // rcx
  int v10; // eax
  unsigned __int32 v11; // ebx
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, GUID *, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, WCHAR *, const unsigned __int16 *, unsigned __int16 **, unsigned __int16 **); // rdi
  int v17; // eax
  __int64 v18; // rcx
  LPVOID v19; // rbx
  __int64 (__fastcall *v20)(LPVOID, const wchar_t *, __int64, __int64, unsigned __int16 **); // rdi
  int v21; // eax
  int v22; // edx
  LPVOID v23; // rbx
  __int64 (__fastcall *v24)(LPVOID, const unsigned __int16 *, __int64, __int64, unsigned __int16 **); // rdi
  int v25; // eax
  int v26; // edx
  unsigned int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rdx
  LPVOID v30; // rbx
  __int64 (__fastcall *v31)(LPVOID, WCHAR *, _QWORD, __int64, unsigned __int16 **); // rdi
  int v32; // eax
  int v33; // edx
  unsigned __int16 *v35; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v37; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v38; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v40[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v5 = (int *)&c_browserExts;
  while ( CompareStringOrdinal(a1, -1, *(LPCWCH *)v5, -1, 1) != 2 )
  {
    v5 += 2;
    if ( v5 == &dword_18054CCE8 )
      goto LABEL_4;
  }
  if ( (a4 & 0x40) != 0 )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v40);
    v40[0] = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
    DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity((DefaultAssocTelemetry::ChangeDefaultBrowser *)v40);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    v11 = CoCreateInstance(
            &CLSID_ApplicationAssociationRegistration,
            0LL,
            3u,
            &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
            &ppv);
    if ( (v11 & 0x80000000) != 0 )
      goto LABEL_38;
    v12 = ppv;
    v39[0] = 0LL;
    v13 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v39);
    v14 = v13(v12, &GUID_a357134e_8c1e_4edd_8474_40a80546f54f, v39);
    v11 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE3,
        (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v14);
LABEL_13:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v39);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser((DefaultAssocTelemetry::ChangeDefaultBrowser *)v40);
      return v11;
    }
    v15 = v39[0];
    v38 = 0LL;
    v37 = 0LL;
    v16 = *(__int64 (__fastcall **)(__int64, WCHAR *, const unsigned __int16 *, unsigned __int16 **, unsigned __int16 **))(*(_QWORD *)v39[0] + 128LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v37,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v38,
      0LL);
    v17 = v16(v15, a1, a2, &v38, &v37);
    v11 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE7,
        (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v17);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v37);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v38);
      goto LABEL_13;
    }
    v35 = 0LL;
    if ( v38 && v37 )
    {
      if ( (a3 & 1) != 0 )
      {
        v19 = ppv;
        v20 = *(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64, __int64, unsigned __int16 **))(*(_QWORD *)ppv + 24LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v35,
          0LL);
        v21 = v20(v19, L"http", 1LL, 1LL, &v35);
        if ( v21 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v40,
            v22,
            L"http",
            v35,
            v38);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xF0,
            (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v21);
        v23 = ppv;
        v24 = *(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64, __int64, unsigned __int16 **))(*(_QWORD *)ppv + 24LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v35,
          0LL);
        v25 = v24(v23, L"https", 1LL, 1LL, &v35);
        if ( v25 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v40,
            v26,
            L"https",
            v35,
            v37);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xF5,
            (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v25);
      }
      v27 = UserAssocSet(v18, L"http", v38, a3);
      v28 = v27 + 0x80000000;
      if ( (int)v28 >= 0 && v27 != -2147024891 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xFC,
          (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
          (const char *)v27);
      v11 = UserAssocSet(v28, L"https", v37, a3);
      if ( ((v11 + 0x80000000) & 0x80000000) != 0 || v11 == -2147024891 )
        goto LABEL_37;
      v29 = 255LL;
    }
    else
    {
      if ( (a3 & 1) != 0 )
      {
        v30 = ppv;
        v31 = *(__int64 (__fastcall **)(LPVOID, WCHAR *, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)ppv + 24LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v35,
          0LL);
        v32 = v31(v30, a1, 0LL, 1LL, &v35);
        if ( v32 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v40,
            v33,
            (const unsigned __int16 *)a1,
            v35,
            a2);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x105,
            (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v32);
      }
      v11 = UserAssocSet(v18, a1, a2, a3);
      if ( (int)(v11 + 0x80000000) < 0 || v11 == -2147024891 )
        goto LABEL_37;
      v29 = 267LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v29,
      (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)v11);
LABEL_37:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v35);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v37);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v38);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v39);
LABEL_38:
    DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo((DefaultAssocTelemetry::ChangeDefaultBrowser *)v40);
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v40,
      v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser((DefaultAssocTelemetry::ChangeDefaultBrowser *)v40);
    if ( (v11 & 0x80000000) != 0 )
      return v11;
    goto LABEL_39;
  }
LABEL_4:
  v10 = UserAssocSet(v9, a1, a2, a3);
  v11 = v10;
  if ( v10 < 0 )
  {
    if ( v10 != -2147024891 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x115,
        (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v10);
    return v11;
  }
LABEL_39:
  if ( HasProtectedUserChoice() )
    GenerateUserAssocChangeNotification((char *)a1);
  return v11;
}
