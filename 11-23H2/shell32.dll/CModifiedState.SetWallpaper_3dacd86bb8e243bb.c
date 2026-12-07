/*
 * XREFs of ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 *     ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DPA_DeleteAllPtrs
 *     DPA_EnumCallback
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CModifiedState::SetWallpaper(CFileSource **this, char *a2, unsigned __int16 *a3, int *a4)
{
  unsigned __int16 *v4; // rbx
  CModifiedState *v7; // rcx
  __int64 v8; // r8
  int *v9; // r9
  int IsNotSpotlight; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  struct _DPA *v13; // rcx
  WCHAR *v14; // rdx
  int EntryForMonitor; // eax
  char *Ptr; // rax
  int appended; // eax
  unsigned int v18; // esi
  int CurrentUserSid; // eax
  unsigned int v20; // ebx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  PSID v23; // rbx
  DWORD LengthSid; // eax
  NTSTATUS v25; // eax
  PSID pSid; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = a3;
  *(_DWORD *)this |= 1u;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
         (__int64)a2,
         (__int64)a3,
         a4) )
  {
    IsNotSpotlight = _DisableSpotlightIfNotSpotlightWallpaper(v4, 0, v8, v9);
    v11 = retaddr;
    if ( IsNotSpotlight >= 0 )
    {
      goto LABEL_7;
    }
    v12 = 535LL;
  }
  else
  {
    IsNotSpotlight = CModifiedState::DisableSpotlightIfNewWallpaperIsNotSpotlight(v7, v4, v8, v9);
    v11 = retaddr;
    if ( IsNotSpotlight >= 0 )
    {
      goto LABEL_7;
    }
    v12 = 539LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v11,
    v12,
    (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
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
      v13 = this[2];
      if ( v13 )
      {
        DPA_DeleteAllPtrs(v13);
      }
    }
    v14 = (WCHAR *)&pszStart;
    goto LABEL_19;
  }
  EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)this, a2);
  if ( EntryForMonitor < 0 )
  {
    v14 = (WCHAR *)a2;
LABEL_19:
    appended = CModifiedState::_AppendEntryForMonitor((CModifiedState *)this, (char *)v14, (char *)v4);
    goto LABEL_20;
  }
  Ptr = (char *)DPA_GetPtr(this[2], EntryForMonitor);
  if ( !v4 )
  {
    v4 = (unsigned __int16 *)&pszStart;
  }
  appended = StringCchCopyW(Ptr, 260LL, (char *)v4);
LABEL_20:
  v18 = appended;
  if ( appended >= 0 )
  {
    pSid = 0LL;
    CurrentUserSid = GetCurrentUserSid(&pSid);
    v20 = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      v21 = (unsigned int)CurrentUserSid;
      v22 = 578LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)v21);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pSid);
      return v20;
    }
    v23 = pSid;
    if ( IsValidSid(pSid) )
    {
      LengthSid = GetLengthSid(v23);
      v25 = RtlPublishWnfStateData(WNF_SHEL_BACKGROUND_IMAGE_CHANGED, 0LL, v23, LengthSid, 0LL);
      v20 = v25 | 0x10000000;
      if ( v25 < 0 )
      {
        v21 = v20;
        v22 = 587LL;
        goto LABEL_26;
      }
      *((_BYTE *)this + 56) = 1;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pSid);
  }
  return v18;
}
