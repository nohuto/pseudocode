/*
 * XREFs of ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 * Callers:
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 * Callees:
 *     ??$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1?DCA_Destroy@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     DSA_Create
 *     DSA_DestroyCallback
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSIconOverlayManager::LoadIconOverlayIdentifiers(HDSA *a1, HDSA *a2)
{
  struct _DSA *v4; // rdi
  struct _DSA *v5; // rbx
  int OverlayIconInformation; // eax
  int v7; // eax
  HDSA v8; // rax
  bool v10; // [rsp+50h] [rbp+7h] BYREF
  int v11; // [rsp+54h] [rbp+Bh] BYREF
  HDSA *p_hdsa; // [rsp+58h] [rbp+Fh]
  char v13; // [rsp+60h] [rbp+17h]
  HDSA hdsa; // [rsp+68h] [rbp+1Fh] BYREF
  struct _DSA *v15; // [rsp+70h] [rbp+27h] BYREF
  struct _DSA *v16; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( !g_fLoadExternalOverlays || !g_fOverlaysEnabled )
  {
    return 0LL;
  }
  hdsa = 0LL;
  CDSA_Base<FSIconOverlay>::Create(&hdsa, 11);
  if ( hdsa )
  {
    p_hdsa = &hdsa;
    v13 = 1;
    v4 = DSA_Create(16, 4);
    v15 = v4;
    if ( v4 )
    {
      v5 = DSA_Create(16, 4);
      v16 = v5;
      if ( v5 )
      {
        if ( (int)CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(v4, &v10) >= 0 )
        {
          OverlayIconInformation = CFSIconOverlayManager::GetOverlayIconInformation(a1, &hdsa, (__int64)v4, 1, v10);
          if ( OverlayIconInformation < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              527LL,
              (__int64)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)OverlayIconInformation);
          }
        }
        _AddItemsFromKey(
          (__int64)v5,
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellIconOverlayIdentifiers",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Restricted\\ShellIconOverlayIdentifiers",
          0,
          0LL,
          0LL,
          0,
          0LL);
        v11 = *(_DWORD *)v5;
        if ( v11 > 0 )
        {
          v7 = CFSIconOverlayManager::GetOverlayIconInformation(a1, &hdsa, (__int64)v5, 0, 0);
          if ( v7 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              535LL,
              (__int64)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)v7);
          }
        }
        CloudFilesTelemetry::IconOverlayHandlers_RegistryQueried<int &>(&v11);
        v8 = hdsa;
        hdsa = 0LL;
        *a2 = v8;
        wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>(&v16);
        wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>(&v15);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        519LL,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL);
      wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>(&v16);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        517LL,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL);
    }
    wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>(&v15);
    if ( hdsa )
    {
      DSA_DestroyCallback(hdsa, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      510LL,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x8007000ELL);
  }
  return 2147942414LL;
}
