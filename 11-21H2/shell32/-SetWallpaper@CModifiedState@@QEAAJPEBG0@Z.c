/*
 * XREFs of ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x18055B9A0
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z @ 0x18055BB5C (-SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18055BC00 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_EnumCallback @ 0x1800DF3BC (DPA_EnumCallback.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z @ 0x180124134 (-DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x180175FFC (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802742E4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18055A25C (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z @ 0x18055C6C0 (-_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x18055CA68 (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
 *     DPA_DeleteAllPtrs @ 0x1805DDEE0 (DPA_DeleteAllPtrs.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CModifiedState::SetWallpaper(HDPA *this, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v3; // rbx
  int IsNotSpotlight; // eax
  struct _DPA *v7; // rcx
  const unsigned __int16 *v8; // rdx
  int EntryForMonitor; // eax
  char *Ptr; // rax
  int appended; // eax
  unsigned int v12; // esi
  int CurrentUserSid; // eax
  unsigned int v14; // ebx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  PSID v17; // rbx
  DWORD LengthSid; // eax
  NTSTATUS v19; // eax
  PSID pSid; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = a3;
  *(_DWORD *)this |= 1u;
  IsNotSpotlight = CModifiedState::DisableSpotlightIfNewWallpaperIsNotSpotlight((CModifiedState *)this, a3);
  if ( IsNotSpotlight < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x138,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)IsNotSpotlight);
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
      v7 = this[2];
      if ( v7 )
        DPA_DeleteAllPtrs(v7);
    }
    v8 = &pszStart;
    goto LABEL_15;
  }
  EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)this, a2);
  if ( EntryForMonitor < 0 )
  {
    v8 = a2;
LABEL_15:
    appended = CModifiedState::_AppendEntryForMonitor((CModifiedState *)this, v8, v3);
    goto LABEL_16;
  }
  Ptr = (char *)DPA_GetPtr(this[2], EntryForMonitor);
  if ( !v3 )
    v3 = (unsigned __int16 *)&pszStart;
  appended = StringCchCopyW(Ptr, 260LL, (char *)v3);
LABEL_16:
  v12 = appended;
  if ( appended >= 0 )
  {
    pSid = 0LL;
    CurrentUserSid = GetCurrentUserSid(&pSid);
    v14 = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      v15 = (unsigned int)CurrentUserSid;
      v16 = 350LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)v15);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pSid);
      return v14;
    }
    v17 = pSid;
    if ( IsValidSid(pSid) )
    {
      LengthSid = GetLengthSid(v17);
      v19 = RtlPublishWnfStateData(WNF_SHEL_BACKGROUND_IMAGE_CHANGED, 0LL, v17, LengthSid, 0LL);
      v14 = v19 | 0x10000000;
      if ( v19 < 0 )
      {
        v15 = v14;
        v16 = 359LL;
        goto LABEL_22;
      }
      *((_BYTE *)this + 56) = 1;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pSid);
  }
  return v12;
}
