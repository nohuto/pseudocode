/*
 * XREFs of ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x1801AF704
 * Callers:
 *     ?_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x1801AF01C (-_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@System.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180076030 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180076FA8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801AB8BC (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     _anonymous_namespace_::GetAppBackgroundColor @ 0x1801AB940 (_anonymous_namespace_--GetAppBackgroundColor.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801AE070 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x180203774 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        LPCWSTR *a2)
{
  const WCHAR *LastPathSegment; // rax
  const char *v5; // r9
  bool v6; // zf
  char v7; // al
  void *v8; // rbx
  const char *v9; // r9
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v10; // rcx
  __int64 *ppv; // rax
  HRESULT v12; // eax
  unsigned __int32 v13; // ebx
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v14; // rcx
  struct IShellItem2 *v15; // rcx
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v17; // rcx
  int v18; // eax
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v19; // rcx
  struct IShellItem2 *v20; // rcx
  int AppBackgroundColor; // eax
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v22; // rcx
  struct IShellItem2 *v23; // rcx
  char *v24; // rdx
  void *v25; // rbx
  const char *v26; // r9
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v27; // rcx
  char *v28; // rax
  const char *v29; // r9
  void *v30; // rbx
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v31; // rcx
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v32; // rbx
  __int64 (__fastcall *v33)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, LPVOID *); // rdi
  int v34; // eax
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v35; // rcx
  struct IShellItem2 *v36; // rcx
  char *StringRawBuffer; // rax
  const char *v38; // r9
  void *v39; // rbx
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v40; // rcx
  char *v41; // rdx
  void *v42; // rbx
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v43; // rcx
  struct IShellItem2 *v44; // rcx
  void *v45; // rbx
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v46; // rcx
  int v47; // eax
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v48; // rcx
  struct IShellItem2 *v49; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v51; // [rsp+70h] [rbp+40h] BYREF
  struct IShellItem2 *v52; // [rsp+78h] [rbp+48h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+50h] BYREF
  LPVOID v54; // [rsp+88h] [rbp+58h] BYREF

  v52 = 0LL;
  v51 = 0LL;
  LastPathSegment = wil::FindLastPathSegment(a2[1], (const unsigned __int16 *)a2);
  if ( !LastPathSegment || (v6 = *LastPathSegment == 0, v7 = 1, v6) )
    v7 = 0;
  *((_BYTE *)this + 308) = v7;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    (char *)a2[1],
    0xFFFFFFFFFFFFFFFFuLL,
    v5);
  v8 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          (void **)this + 31,
          &pv);
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v8 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x104,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
    v10 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    goto LABEL_66;
  }
  if ( !*((_BYTE *)this + 308) )
  {
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&v52);
    v12 = SHCreateItemInKnownFolder(
            &FOLDERID_AppsFolder,
            0x4000u,
            *((PCWSTR *)this + 31),
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            (void **)ppv);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x108,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v12);
      v14 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v15 = v52;
      if ( v52 )
      {
        v52 = 0LL;
        ((void (__fastcall *)(struct IShellItem2 *))v15->lpVtbl->Release)(v15);
      }
      return v13;
    }
    v17 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v18 = SystemSettings::StorageSenseHandlers::CAppInfo::Create(v52, &v51);
    v13 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x109,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v18);
      v19 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v20 = v52;
      if ( v52 )
      {
        v52 = 0LL;
        ((void (__fastcall *)(struct IShellItem2 *))v20->lpVtbl->Release)(v20);
      }
      return v13;
    }
    pv = v51;
    if ( v51 )
      (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v51 + 8LL))(v51);
    AppBackgroundColor = anonymous_namespace_::GetAppBackgroundColor(&pv, (unsigned int *)this + 76);
    v13 = AppBackgroundColor;
    if ( AppBackgroundColor < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)AppBackgroundColor);
      v22 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v23 = v52;
      if ( v52 )
      {
        v52 = 0LL;
        ((void (__fastcall *)(struct IShellItem2 *))v23->lpVtbl->Release)(v23);
      }
      return v13;
    }
  }
  v24 = (char *)a2[2];
  if ( !v24 )
  {
    if ( *((_BYTE *)this + 308) )
    {
      v28 = (char *)wil::FindLastPathSegment(a2[1], 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pv,
        v28,
        0xFFFFFFFFFFFFFFFFuLL,
        v29);
      v30 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
               (void **)this + 32,
               &pv);
      if ( pv )
        CoTaskMemFree(pv);
      if ( v30 )
        goto LABEL_60;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x117,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      v31 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v31 + 16LL))(v31);
      }
    }
    else
    {
      pv = 0LL;
      v32 = v51;
      v33 = *(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, LPVOID *))(*(_QWORD *)v51 + 48LL);
      WindowsDeleteString(0LL);
      pv = 0LL;
      v34 = v33(v32, &pv);
      v13 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11C,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v34);
        WindowsDeleteString((HSTRING)pv);
        pv = 0LL;
        v35 = v51;
        if ( v51 )
        {
          v51 = 0LL;
          (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v35 + 16LL))(v35);
        }
        v36 = v52;
        if ( v52 )
        {
          v52 = 0LL;
          ((void (__fastcall *)(struct IShellItem2 *))v36->lpVtbl->Release)(v36);
        }
        return v13;
      }
      StringRawBuffer = (char *)WindowsGetStringRawBuffer((HSTRING)pv, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v54,
        StringRawBuffer,
        0xFFFFFFFFFFFFFFFFuLL,
        v38);
      v39 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
               (void **)this + 32,
               &v54);
      if ( v54 )
        CoTaskMemFree(v54);
      if ( v39 )
      {
        WindowsDeleteString((HSTRING)pv);
        goto LABEL_60;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      WindowsDeleteString((HSTRING)pv);
      pv = 0LL;
      v40 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v40 + 16LL))(v40);
      }
    }
LABEL_66:
    v44 = v52;
    if ( !v52 )
      return 2147942414LL;
LABEL_74:
    v52 = 0LL;
    ((void (__fastcall *)(struct IShellItem2 *))v44->lpVtbl->Release)(v44);
    return 2147942414LL;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    v24,
    0xFFFFFFFFFFFFFFFFuLL,
    v9);
  v25 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
           (void **)this + 32,
           &pv);
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v25 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
    v27 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v27 + 16LL))(v27);
    }
    goto LABEL_66;
  }
LABEL_60:
  v41 = (char *)a2[4];
  if ( v41 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      v41,
      0xFFFFFFFFFFFFFFFFuLL,
      v26);
    v42 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (void **)this + 33,
             &pv);
    if ( pv )
      CoTaskMemFree(pv);
    if ( !v42 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x123,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      v43 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v43 + 16LL))(v43);
      }
      goto LABEL_66;
    }
  }
  else
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      (char *)&pszDefault,
      0xFFFFFFFFFFFFFFFFuLL,
      v26);
    v45 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (void **)this + 33,
             &pv);
    if ( pv )
      CoTaskMemFree(pv);
    if ( !v45 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x128,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      v46 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v46 + 16LL))(v46);
      }
      v44 = v52;
      if ( !v52 )
        return 2147942414LL;
      goto LABEL_74;
    }
  }
  v47 = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary(this);
  if ( v47 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v47);
  *((_BYTE *)this + 309) = 1;
  v48 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v48 + 16LL))(v48);
  }
  v49 = v52;
  if ( v52 )
  {
    v52 = 0LL;
    ((void (__fastcall *)(struct IShellItem2 *))v49->lpVtbl->Release)(v49);
  }
  return 0LL;
}
