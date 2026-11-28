/*
 * XREFs of ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x18060F470
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z @ 0x18060F654 (-SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18060F700 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ @ 0x1800D7514 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@_ea_1800D7514.c)
 *     DPA_EnumCallback @ 0x1800DD5D4 (DPA_EnumCallback.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1801DAA5C (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18033A3E0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1804FDF30 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z @ 0x18060AD08 (-DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z.c)
 *     ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z @ 0x1806108A0 (-_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x180610F4C (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x180611704 (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
 *     DPA_DeleteAllPtrs @ 0x18068ADC4 (DPA_DeleteAllPtrs.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CModifiedState::SetWallpaper(CFileSource **this, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  CModifiedState *v6; // rcx
  int IsNotSpotlight; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  struct _DPA *v10; // rcx
  const unsigned __int16 *v11; // rdx
  int EntryForMonitor; // eax
  char *Ptr; // rax
  int appended; // eax
  unsigned int v15; // esi
  int CurrentUserSid; // eax
  unsigned int v17; // ebx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  PSID v20; // rbx
  DWORD LengthSid; // eax
  NTSTATUS v22; // eax
  PSID pSid; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_DWORD *)this |= 1u;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl) )
  {
    IsNotSpotlight = _DisableSpotlightIfNotSpotlightWallpaper(a3, 0);
    v8 = retaddr;
    if ( IsNotSpotlight >= 0 )
      goto LABEL_7;
    v9 = 535LL;
  }
  else
  {
    IsNotSpotlight = CModifiedState::DisableSpotlightIfNewWallpaperIsNotSpotlight(v6, a3);
    v8 = retaddr;
    if ( IsNotSpotlight >= 0 )
      goto LABEL_7;
    v9 = 539LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v8,
    (void *)v9,
    (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)IsNotSpotlight);
LABEL_7:
  if ( (*(_DWORD *)this & 0x8000) == 0 )
  {
    *(_DWORD *)this |= 8u;
    SafeRelease<CFileSource>(this + 5);
  }
  if ( !a2 )
  {
    if ( (*(_DWORD *)this & 0x8000) == 0 )
    {
      DPA_EnumCallback(
        this[2],
        (PFNDAENUMCALLBACK)CDPA_Base<CModifiedState::WALLPAPER_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB,
        0LL);
      v10 = this[2];
      if ( v10 )
        DPA_DeleteAllPtrs(v10);
    }
    v11 = &pszStart;
    goto LABEL_19;
  }
  EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)this, a2);
  if ( EntryForMonitor < 0 )
  {
    v11 = a2;
LABEL_19:
    appended = CModifiedState::_AppendEntryForMonitor((CModifiedState *)this, v11, a3);
    goto LABEL_20;
  }
  Ptr = (char *)DPA_GetPtr(this[2], EntryForMonitor);
  if ( !a3 )
    a3 = (unsigned __int16 *)&pszStart;
  appended = StringCchCopyW(Ptr, 260LL, (char *)a3);
LABEL_20:
  v15 = appended;
  if ( appended >= 0 )
  {
    pSid = 0LL;
    CurrentUserSid = GetCurrentUserSid(&pSid);
    v17 = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      v18 = (unsigned int)CurrentUserSid;
      v19 = 578LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)v18);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pSid);
      return v17;
    }
    v20 = pSid;
    if ( IsValidSid(pSid) )
    {
      LengthSid = GetLengthSid(v20);
      v22 = RtlPublishWnfStateData(WNF_SHEL_BACKGROUND_IMAGE_CHANGED, 0LL, v20, LengthSid, 0LL);
      v17 = v22 | 0x10000000;
      if ( v22 < 0 )
      {
        v18 = v17;
        v19 = 587LL;
        goto LABEL_26;
      }
      *((_BYTE *)this + 56) = 1;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pSid);
  }
  return v15;
}
