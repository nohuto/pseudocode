/*
 * XREFs of ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800053F8
 * Callers:
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800052D0 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 * Callees:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x180005594 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1?DCA_Destroy@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800056B4 (--1-$unique_storage@U-$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1-DCA_Destroy@@YAX0@ZU-$integral_c.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z @ 0x180006218 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z.c)
 *     ??$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z @ 0x1800068F0 (--$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x180072658 (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     DSA_DestroyCallback @ 0x18007A7B8 (DSA_DestroyCallback.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x1800C5430 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSIconOverlayManager::LoadIconOverlayIdentifiers(__int64 a1, HDSA *a2)
{
  struct _DSA *v4; // rdi
  HDSA v5; // rbx
  __int64 v6; // r9
  int OverlayIconInformation; // eax
  int v8; // eax
  HDSA v9; // rax
  int v11; // [rsp+20h] [rbp-29h]
  int v12; // [rsp+20h] [rbp-29h]
  bool v13; // [rsp+50h] [rbp+7h] BYREF
  int v14; // [rsp+54h] [rbp+Bh] BYREF
  HDSA *p_hdsa; // [rsp+58h] [rbp+Fh]
  char v16; // [rsp+60h] [rbp+17h]
  HDSA hdsa; // [rsp+68h] [rbp+1Fh] BYREF
  struct _DSA *v18; // [rsp+70h] [rbp+27h] BYREF
  HDSA v19; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( !g_fLoadExternalOverlays || !g_fOverlaysEnabled )
    return 0LL;
  hdsa = 0LL;
  CDSA_Base<FSIconOverlay>::Create(&hdsa, 11LL);
  if ( hdsa )
  {
    p_hdsa = &hdsa;
    v16 = 1;
    v4 = DSA_Create(16, 4);
    v18 = v4;
    if ( v4 )
    {
      v5 = DSA_Create(16, 4);
      v19 = v5;
      if ( v5 )
      {
        if ( (int)CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(v4, &v13) >= 0 )
        {
          LOBYTE(v11) = v13;
          LOBYTE(v6) = 1;
          OverlayIconInformation = CFSIconOverlayManager::GetOverlayIconInformation(a1, &hdsa, v4, v6);
          if ( OverlayIconInformation < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x20F,
              (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)OverlayIconInformation,
              v11);
        }
        _AddItemsFromKey(
          v5,
          -2147483646LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellIconOverlayIdentifiers",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Restricted\\ShellIconOverlayIdentifiers",
          0,
          0LL,
          0LL,
          0,
          0LL);
        v14 = *(_DWORD *)v5;
        if ( v14 > 0 )
        {
          LOBYTE(v12) = 0;
          v8 = CFSIconOverlayManager::GetOverlayIconInformation(a1, &hdsa, v5, 0LL);
          if ( v8 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x217,
              (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v8,
              v12);
        }
        CloudFilesTelemetry::IconOverlayHandlers_RegistryQueried<int &>(&v14);
        v9 = hdsa;
        hdsa = 0LL;
        *a2 = v9;
        wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>(&v19);
        wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>(&v18);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x207,
        (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL,
        v11);
      wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>(&v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x205,
        (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL,
        v11);
    }
    wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>(&v18);
    if ( hdsa )
      DSA_DestroyCallback(hdsa, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FE,
      (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x8007000ELL,
      v11);
  }
  return 2147942414LL;
}
