/*
 * XREFs of ??1CPreviewThumbnailInner@@MEAA@XZ @ 0x18004B31C
 * Callers:
 *     ??_GCPreviewThumbnailInner@@MEAAPEAXI@Z @ 0x18004B7B0 (--_GCPreviewThumbnailInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x18004B774 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CPreviewThumbnailInner::~CPreviewThumbnailInner(CPreviewThumbnailInner *this)
{
  _QWORD *v2; // rdi
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &CPreviewThumbnailInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CPreviewThumbnailInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewThumbnailInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CPreviewThumbnailInner::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 29) = &CPreviewThumbnailInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 30) = &CPreviewThumbnailInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 31) = &CPreviewThumbnailInner::`vftable'{for `IFileDialogEvents'};
  v2 = (_QWORD *)((char *)this + 328);
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 41);
  if ( v3 )
  {
    if ( (**v3)(v3, &GUID_b46d8745_436d_40be_8678_d564ec183b0b, &v4) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 32LL))(*v2, 0LL);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v2);
  CElementWithSite::~CElementWithSite(this);
}
