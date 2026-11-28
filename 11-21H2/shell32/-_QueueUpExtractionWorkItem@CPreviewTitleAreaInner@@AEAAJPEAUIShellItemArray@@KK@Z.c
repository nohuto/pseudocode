/*
 * XREFs of ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180487160
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x180033938 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z @ 0x18004C880 (--$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z.c)
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x1800ADC24 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800E9FFC (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@@Z @ 0x180485BD4 (-SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache.c)
 *     ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z @ 0x180486834 (-_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z.c)
 *     ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x180486E98 (-_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPreviewTitleAreaInner::_QueueUpExtractionWorkItem(
        CPreviewTitleAreaInner *this,
        IUnknown *a2,
        unsigned int a3,
        unsigned int a4)
{
  struct IFrameTaskManager *v8; // rdx
  int NullSelectTitleString; // edi
  CFrameWorkItem *v10; // rax
  CFrameWorkItem *v11; // rbx
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  void *v14; // [rsp+48h] [rbp-40h] BYREF

  NullSelectTitleString = IUnknown_QueryServiceObject(
                            *((struct IUnknown **)this + 27),
                            &IID_IFrameManager,
                            &OID_FrameTaskManager,
                            &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                            &v14);
  if ( NullSelectTitleString >= 0 )
  {
    if ( CPreviewTitleAreaInner::_EnsureNullSelectCache(this, v8) )
    {
      v10 = (CFrameWorkItem *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v10;
      pv = v10;
      if ( v10 )
      {
        memset_0(v10, 0, 0xB0uLL);
        CFrameWorkItem::CFrameWorkItem(v11);
        *(_QWORD *)v11 = &CPreviewTitleAreaWorkItem::`vftable';
        *((_QWORD *)v11 + 8) = 0LL;
        *((_QWORD *)v11 + 9) = 0LL;
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        NullSelectTitleString = CPreviewTitleAreaInner::_GetNullSelectTitleString(this, (unsigned __int16 **)&pv);
        if ( NullSelectTitleString >= 0 )
        {
          NullSelectTitleString = CPreviewTitleAreaWorkItem::SetInfo(
                                    v11,
                                    this,
                                    (const unsigned __int16 *)pv,
                                    *((struct IPropertyStoreCache **)this + 38),
                                    a2,
                                    a3,
                                    a4,
                                    *((struct IUnknown **)this + 27));
          if ( NullSelectTitleString >= 0 )
          {
            NullSelectTitleString = (*(__int64 (__fastcall **)(void *, CFrameWorkItem *, void *, __int64))(*(_QWORD *)v14 + 24LL))(
                                      v14,
                                      v11,
                                      &TOID_PreviewTitleAreaTask,
                                      1LL);
            if ( NullSelectTitleString >= 0 )
              IUnknown_Set((IUnknown **)this + 39, (IUnknown *)v11);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( NullSelectTitleString >= 0 )
          goto LABEL_15;
      }
      else
      {
        NullSelectTitleString = -2147024882;
      }
      *((_DWORD *)this + 74) = -1;
      SafeRelease<IPropertyStoreCache>((__int64 *)this + 38);
    }
LABEL_15:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)NullSelectTitleString;
}
