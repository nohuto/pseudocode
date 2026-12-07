/*
 * XREFs of ??1CPreviewMetadataInner@@MEAA@XZ
 * Callers:
 *     ??_ECPreviewMetadataInner@@MEAAPEAXI@Z
 *     ??_GCSaveDialogPreviewMetadataInner@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z
 *     ??$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z
 *     ??$SafeRelease@VCMetadataExtractorWorkItem@@@@YAXPEAPEAVCMetadataExtractorWorkItem@@@Z
 *     ??1CElementWithSite@@MEAA@XZ
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CPreviewMetadataInner::~CPreviewMetadataInner(CPreviewMetadataInner *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  *(_QWORD *)this = &CPreviewMetadataInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CPreviewMetadataInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CPreviewMetadataInner::`vftable'{for `IFrameShellViewClient'};
  CPreviewMetadataInner::_StopTimedClearPane(this);
  v2 = *((_QWORD *)this + 45);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 144) = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 45) + 32LL))(*((_QWORD *)this + 45), 0LL);
    SafeRelease<CMetadataExtractorWorkItem>((__int64 *)this + 45);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 34);
  SafeRelease<IPropertyStore>((__int64 *)this + 37);
  SafeRelease<IPropertyStoreCache>((__int64 *)this + 44);
  SafeRelease<IShellItemArray>((__int64 *)this + 36);
  if ( *((_DWORD *)this + 84) )
  {
    v3 = *((_QWORD *)this + 40);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v3 + 24LL))(
        v3,
        L"PreviewMetadataInner",
        0LL,
        1LL);
    }
  }
  SafeRelease<ITrackEvents>((__int64 *)this + 40);
  SafeRelease<IPropertyChangeArray>((__int64 *)this + 30);
  CElementWithSite::~CElementWithSite(this);
}
