/*
 * XREFs of ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x18050E7C4
 * Callers:
 *     ?OnPropertyChanged@CPreviewThumbnailInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180054780 (-OnPropertyChanged@CPreviewThumbnailInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x18050F2FC (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18003DB84 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x1801CC5AE (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z.c)
 *     ?SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z @ 0x18050DE5C (-SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewThumbnailInner::_FetchThumbnail(
        struct IUnknown **this,
        struct CThumbnailControlHost *a2,
        struct tagSIZE a3)
{
  struct CThumbnailControlHost *v3; // rsi
  int ThumbnailControlHost; // ebx
  LONG v6; // eax
  struct tagSIZE v8; // [rsp+30h] [rbp-20h]
  struct CThumbnailControlHost *v9; // [rsp+38h] [rbp-18h] BYREF
  struct IFrameWorkItem *v10; // [rsp+40h] [rbp-10h] BYREF

  v3 = a2;
  v9 = a2;
  v8 = a3;
  ThumbnailControlHost = 1;
  if ( a3.cx > 0 && a3.cy > 0 )
  {
    if ( a2 )
      goto LABEL_6;
    ThumbnailControlHost = CPreviewThumbnailInner::_GetThumbnailControlHost((CPreviewThumbnailInner *)this, &v9);
    if ( ThumbnailControlHost >= 0 )
    {
      v3 = v9;
LABEL_6:
      v9 = 0LL;
      ThumbnailControlHost = IUnknown_QueryServiceObject(
                               this[27],
                               &IID_IFrameManager,
                               &OID_FrameTaskManager,
                               &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                               (void **)&v9);
      if ( ThumbnailControlHost < 0 )
      {
LABEL_13:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
        return (unsigned int)ThumbnailControlHost;
      }
      v6 = *((_DWORD *)this + 73);
      if ( v6 == -1 )
      {
        v6 = *((_DWORD *)this + 72);
        if ( v6 == -1 )
          goto LABEL_10;
        if ( *((_DWORD *)this + 69) )
        {
          v8.cy = *((_DWORD *)this + 72);
          goto LABEL_10;
        }
      }
      else
      {
        v8.cy = *((_DWORD *)this + 73);
      }
      v8.cx = v6;
LABEL_10:
      v10 = 0LL;
      ThumbnailControlHost = CThumbnailControlHost::SetMaxSize(v3, v8, &v10);
      if ( !ThumbnailControlHost )
        ThumbnailControlHost = (*(__int64 (__fastcall **)(struct CThumbnailControlHost *, struct IFrameWorkItem *, char *, __int64))(*(_QWORD *)v9 + 24LL))(
                                 v9,
                                 v10,
                                 (char *)this + 336,
                                 1LL);
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v10);
      goto LABEL_13;
    }
  }
  return (unsigned int)ThumbnailControlHost;
}
