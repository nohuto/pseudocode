/*
 * XREFs of ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180513994
 * Callers:
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805107A0 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180512A18 (-_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x180029B84 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x180029D18 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     ??$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z @ 0x180046364 (--$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCMetadataExtractorWorkItem@@@@YAXPEAPEAVCMetadataExtractorWorkItem@@@Z @ 0x18050FB78 (--$SafeRelease@VCMetadataExtractorWorkItem@@@@YAXPEAPEAVCMetadataExtractorWorkItem@@@Z.c)
 *     ?SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@HH@Z @ 0x180510A84 (-SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCac.c)
 *     ?_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z @ 0x180512150 (-_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z.c)
 *     ?_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x180512EE8 (-_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPreviewMetadataInner::_QueueUpExtractionWorkItem(
        CPreviewMetadataInner *this,
        IUnknown *a2,
        unsigned int a3,
        unsigned int a4)
{
  struct IFrameTaskManager *v8; // rdx
  int NullSelectPropLists; // ebp
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rdi
  int v12; // ecx
  BOOL v13; // eax
  unsigned __int16 *v15; // [rsp+60h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-40h] BYREF
  void *v17; // [rsp+70h] [rbp-38h] BYREF

  NullSelectPropLists = IUnknown_QueryServiceObject(
                          *((struct IUnknown **)this + 27),
                          &IID_IFrameManager,
                          &OID_FrameTaskManager,
                          &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                          &v17);
  if ( NullSelectPropLists >= 0 )
  {
    if ( (unsigned int)CPreviewMetadataInner::_EnsureNullSelectCache(this, v8) )
    {
      v10 = (unsigned __int16 *)operator new(0xC0uLL);
      v11 = v10;
      v15 = v10;
      if ( v10 )
      {
        memset_0(v10, 0, 0xC0uLL);
        CFrameWorkItem::CFrameWorkItem((CFrameWorkItem *)v11);
        *(_QWORD *)v11 = &CMetadataExtractorWorkItem::`vftable';
        *((_QWORD *)v11 + 8) = 0LL;
        *((_QWORD *)v11 + 9) = 0LL;
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        NullSelectPropLists = CPreviewMetadataInner::_GetNullSelectPropLists(this, (unsigned __int16 **)&pv, &v15);
        if ( NullSelectPropLists >= 0 )
        {
          v12 = *((_DWORD *)this + 92);
          v13 = v12 && !a4;
          NullSelectPropLists = CMetadataExtractorWorkItem::SetInfo(
                                  (CMetadataExtractorWorkItem *)v11,
                                  this,
                                  *((_DWORD *)this + 77),
                                  v15,
                                  (const unsigned __int16 *)pv,
                                  *((struct IPropertyStoreCache **)this + 44),
                                  a2,
                                  a3,
                                  a4,
                                  *((struct IUnknown **)this + 27),
                                  v13,
                                  v12);
          if ( NullSelectPropLists >= 0 )
          {
            NullSelectPropLists = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, void *, __int64))(*(_QWORD *)v17 + 24LL))(
                                    v17,
                                    v11,
                                    &TOID_PreviewPropertyTask,
                                    1LL);
            if ( NullSelectPropLists >= 0 )
            {
              SafeRelease<CMetadataExtractorWorkItem>((__int64 *)this + 45);
              *((_QWORD *)this + 45) = v11;
              (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v11 + 8LL))(v11);
            }
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(v15);
        }
        (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( NullSelectPropLists >= 0 )
          goto LABEL_19;
      }
      else
      {
        NullSelectPropLists = -2147024882;
      }
      *((_DWORD *)this + 87) = -1;
      SafeRelease<IPropertyStoreCache>((__int64 *)this + 44);
    }
LABEL_19:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)NullSelectPropLists;
}
