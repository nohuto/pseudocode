/*
 * XREFs of ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1805EB8C0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6D80 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NXZ @ 0x18014C5C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab@@@details@wil@@QEAA_NXZ @ 0x18014DB9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInN_ea_18014DB9C.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsAadAccountAttached@HomeFolderSettings@@SA_NXZ @ 0x1805C65B8 (-IsAadAccountAttached@HomeFolderSettings@@SA_NXZ.c)
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ @ 0x1805EBBD0 (-Release@CFolderOptionsPsx@@UEAAKXZ.c)
 *     CreatePropertySheetPageW @ 0x18068B6A0 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x18068B7B4 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CFolderOptionsPsx::AddPages(
        CFolderOptionsPsx *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  LPVOID *ppv; // rbx
  LSTATUS String; // edi
  char IsEnabled; // al
  unsigned int v9; // r14d
  RESTRICTIONS *v10; // rbx
  HPROPSHEETPAGE v11; // rax
  struct _PSP *v12; // r15
  __int128 v14; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v15; // [rsp+40h] [rbp-C0h]
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+50h] [rbp-B0h] BYREF
  IID rclsid; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v18[40]; // [rsp+D0h] [rbp-30h] BYREF

  ppv = (LPVOID *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    String = 0;
    goto LABEL_6;
  }
  String = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"GlobalFolderSettings",
             2u,
             v18,
             0x27u);
  if ( String >= 0 )
  {
    if ( !(unsigned int)GUIDFromStringW(v18, &rclsid) )
      return (unsigned int)-2147467259;
    String = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_ef8ad2d3_ae36_11d1_b2d2_006097df8c11, ppv);
    if ( String >= 0 )
    {
LABEL_6:
      if ( !*((_QWORD *)this + 5) )
        IUnknown_QueryService(
          *((IUnknown **)this + 3),
          &IID_IShellBrowser,
          &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
          (void **)this + 5);
      memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
      constPropSheetPagePointer.hInstance = g_hinst;
      constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CFolderOptionsPsx::PropCallback;
      constPropSheetPagePointer.dwSize = 104;
      constPropSheetPagePointer.dwFlags = 128;
      constPropSheetPagePointer.lParam = (LPARAM)this;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_51721485>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_51721485>::GetImpl'::`2'::impl)
        || HomeFolderSettings::IsAadAccountAttached() )
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab>::GetImpl'::`2'::impl);
        LODWORD(v15) = 1073741857;
        *((_QWORD *)&v14 + 1) = FolderOptionsDlgProc;
        xmmword_180822010 = v15;
        if ( IsEnabled )
          *(_QWORD *)&v14 = 29985LL;
        else
          *(_QWORD *)&v14 = 29968LL;
      }
      else
      {
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab>::GetImpl'::`2'::impl) )
          goto LABEL_16;
        LODWORD(v15) = 1073741857;
        *(_QWORD *)&v14 = 29984LL;
        *((_QWORD *)&v14 + 1) = FolderOptionsDlgProc;
        xmmword_180822010 = v15;
      }
      *(_OWORD *)&g_dpData = v14;
LABEL_16:
      v9 = 0;
      v10 = (RESTRICTIONS *)&xmmword_180822010 + 2;
      do
      {
        if ( !SHRestricted(*(v10 - 2)) && (!*(_QWORD *)v10 || (*(unsigned int (**)(void))v10)()) )
        {
          constPropSheetPagePointer.pszTemplate = (LPCWSTR)*((_QWORD *)v10 - 3);
          constPropSheetPagePointer.pfnDlgProc = (DLGPROC)*((_QWORD *)v10 - 2);
          v11 = CreatePropertySheetPageW(&constPropSheetPagePointer);
          v12 = v11;
          if ( v11 )
          {
            _InterlockedIncrement((volatile signed __int32 *)this + 8);
            if ( !a2(v11, a3) )
            {
              DestroyPropertySheetPage(v12);
              CFolderOptionsPsx::Release(this);
            }
          }
        }
        ++v9;
        v10 += 8;
      }
      while ( v9 < 3 );
    }
  }
  return (unsigned int)String;
}
