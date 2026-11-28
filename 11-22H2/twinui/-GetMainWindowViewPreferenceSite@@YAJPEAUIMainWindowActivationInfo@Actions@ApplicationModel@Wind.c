/*
 * XREFs of ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1801536F0
 * Callers:
 *     ?Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180153450 (-Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Application.c)
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x18015874C (_anonymous_namespace_--s_GetSiteForAppAssociatedWithUri.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x18001BCB4 (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800354FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x180152B84 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERE_ea_180152B84.c)
 *     ??$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAU3@@Z @ 0x180152BD4 (--$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENC.c)
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1803FC9B4 (-GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERE.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x1804093AC (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z @ 0x1804094B0 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall GetMainWindowViewPreferenceSite(
        IUnknown *punk,
        const WCHAR *a2,
        ImmersiveAssociationHelpers *this,
        struct IUnknown **a4)
{
  int Window; // ebx
  char v9; // r8
  __int64 v10; // r9
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  enum APPLICATION_VIEW_SIZE_PREFERENCE *v12; // r9
  struct IUnknown *v13; // rcx
  struct IUnknown *v15; // rcx
  int v17; // [rsp+30h] [rbp-30h] BYREF
  CSourceViewSizePreference *v18; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  HWND v21[2]; // [rsp+50h] [rbp-10h] BYREF
  HWND v22; // [rsp+90h] [rbp+30h] BYREF
  int v23; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  Window = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[2].Release)(punk, &v23);
  if ( Window < 0 )
    return (unsigned int)Window;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    v9,
    v10);
  switch ( v23 )
  {
    case 0:
      goto LABEL_16;
    case 1:
      Window = IUnknown_GetWindow(punk, &v22);
      if ( Window < 0 )
        return (unsigned int)Window;
      return (unsigned int)GetConnectedSearchResultsLauncherMode(v13, v22, a4);
    case 3:
LABEL_16:
      Window = IUnknown_GetWindow(punk, v21);
      if ( Window < 0 )
        return (unsigned int)Window;
      Window = ((__int64 (__fastcall *)(IUnknown *, HWND *))punk->__vftable[3].AddRef)(punk, &v22);
      if ( Window < 0 )
        return (unsigned int)Window;
      return (unsigned int)GetConnectedSearchPaneLauncherMode(v15, v21[0], v22, a4);
  }
  Window = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[2].AddRef)(punk, &v17);
  if ( Window >= 0 )
  {
    QueryInterface = punk->__vftable[2].QueryInterface;
    WindowsDeleteString(0LL);
    string = 0LL;
    Window = ((__int64 (__fastcall *)(IUnknown *, HSTRING *))QueryInterface)(punk, &string);
    if ( Window >= 0 )
    {
      Window = IUnknown_GetWindow(punk, &phwnd);
      if ( Window >= 0 )
      {
        v18 = 0LL;
        v21[0] = (HWND)WindowsGetStringRawBuffer(string, 0LL);
        LODWORD(v22) = v17;
        Window = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ * &>(
                   (__int64 *)&v18,
                   (unsigned int *)&v22,
                   (__int64 *)v21,
                   (__int64 *)&phwnd);
        if ( Window >= 0 )
        {
          LODWORD(v22) = 0;
          if ( CompareStringOrdinal(a2, -1, L"Windows.Launch", -1, 1) == 2
            || (Window = ImmersiveAssociationHelpers::GetTargetViewPreference(
                           this,
                           (const unsigned __int16 *)a2,
                           (const unsigned __int16 *)&v22,
                           v12),
                Window >= 0) )
          {
            v21[0] = (HWND)CSourceViewSizePreference::GetAsSite(v18);
            Window = Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,IUnknown,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
                       a4,
                       (int *)&v22,
                       (struct IUnknown **)v21);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      }
    }
    WindowsDeleteString(string);
  }
  return (unsigned int)Window;
}
