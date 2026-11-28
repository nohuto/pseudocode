/*
 * XREFs of ??0CPreviewMetadataInner@@QEAA@XZ @ 0x180045D08
 * Callers:
 *     ??$FrameModule_CreateImpl@VCPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180045C20 (--$FrameModule_CreateImpl@VCPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPE.c)
 *     ??0CSaveDialogPreviewMetadataInner@@QEAA@XZ @ 0x18050FBB0 (--0CSaveDialogPreviewMetadataInner@@QEAA@XZ.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800295E0 (--0CElementWithSite@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

CPreviewMetadataInner *__fastcall CPreviewMetadataInner::CPreviewMetadataInner(CPreviewMetadataInner *this)
{
  DWORD pcbData[2]; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)pcbData = this;
  CElementWithSite::CElementWithSite(this);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *(_QWORD *)this = &CPreviewMetadataInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CPreviewMetadataInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CPreviewMetadataInner::`vftable'{for `IFrameShellViewClient'};
  if ( !CPreviewMetadataInner::s_dwMaxViewableItems )
  {
    pcbData[0] = 4;
    if ( SHRegGetValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"DetailsPaneMaxAutoExtract",
           24,
           0LL,
           &CPreviewMetadataInner::s_dwMaxViewableItems,
           pcbData)
      || !CPreviewMetadataInner::s_dwMaxViewableItems )
    {
      CPreviewMetadataInner::s_dwMaxViewableItems = 15;
    }
  }
  *((_DWORD *)this + 87) = -1;
  return this;
}
