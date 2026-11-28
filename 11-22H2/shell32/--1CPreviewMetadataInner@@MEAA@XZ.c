/*
 * XREFs of ??1CPreviewMetadataInner@@MEAA@XZ @ 0x18003F5C0
 * Callers:
 *     ??_ECPreviewMetadataInner@@MEAAPEAXI@Z @ 0x18006D800 (--_ECPreviewMetadataInner@@MEAAPEAXI@Z.c)
 *     ??_GCSaveDialogPreviewMetadataInner@@UEAAPEAXI@Z @ 0x180510460 (--_GCSaveDialogPreviewMetadataInner@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z @ 0x18004132C (--$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z.c)
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z @ 0x180041344 (--$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z.c)
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x18004135C (-_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ??$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z @ 0x180041384 (--$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800B8088 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z @ 0x1800E1680 (--$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCMetadataExtractorWorkItem@@@@YAXPEAPEAVCMetadataExtractorWorkItem@@@Z @ 0x180510208 (--$SafeRelease@VCMetadataExtractorWorkItem@@@@YAXPEAPEAVCMetadataExtractorWorkItem@@@Z.c)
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
    SafeRelease<CMetadataExtractorWorkItem>((char *)this + 360);
  }
  SafeRelease<IShellItemArray>((char *)this + 272);
  SafeRelease<IPropertyStore>((char *)this + 296);
  SafeRelease<IPropertyStoreCache>((char *)this + 352);
  SafeRelease<IShellItemArray>((char *)this + 288);
  if ( *((_DWORD *)this + 84) )
  {
    v3 = *((_QWORD *)this + 40);
    if ( v3 )
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v3 + 24LL))(
        v3,
        L"PreviewMetadataInner",
        0LL,
        1LL);
  }
  SafeRelease<ITrackEvents>((char *)this + 320);
  SafeRelease<IPropertyChangeArray>((char *)this + 240);
  CElementWithSite::~CElementWithSite(this);
}
