/*
 * XREFs of ?SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@@Z @ 0x180485BD4
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180487160 (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180049A84 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x1800FA774 (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewTitleAreaWorkItem::SetInfo(
        CPreviewTitleAreaWorkItem *this,
        struct CPreviewTitleAreaInner *a2,
        const unsigned __int16 *a3,
        struct IPropertyStoreCache *a4,
        IUnknown *a5,
        unsigned int a6,
        unsigned int a7,
        struct IUnknown *punk)
{
  int CurrentBrowserProgressSession; // edi
  __int64 v13; // rcx
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *v16; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *v17; // [rsp+40h] [rbp-10h] BYREF

  CurrentBrowserProgressSession = IUnknown_GetCurrentBrowserProgressSession(punk, (unsigned int *)this + 38);
  if ( CurrentBrowserProgressSession >= 0 )
  {
    CurrentBrowserProgressSession = SHStrDupW(a3, (LPWSTR *)this + 16);
    if ( CurrentBrowserProgressSession >= 0 )
    {
      CurrentBrowserProgressSession = PSCreatePropertyKeyStore(
                                        0LL,
                                        0LL,
                                        &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                                        (char *)this + 96);
      if ( CurrentBrowserProgressSession >= 0 )
      {
        if ( !a4
          || (LODWORD(v17) = 1,
              ppvOut = a4,
              Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 8),
              CurrentBrowserProgressSession = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                                (__int64 *)this + 8,
                                                (__int64)&GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                                                &ppvOut,
                                                (unsigned int *)&v17),
              CurrentBrowserProgressSession >= 0) )
        {
          ppvOut = 0LL;
          CurrentBrowserProgressSession = IUnknown_QueryService(
                                            punk,
                                            &IID_IFolderView,
                                            &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                                            &ppvOut);
          if ( CurrentBrowserProgressSession >= 0 )
          {
            if ( !a5
              || (LODWORD(v17) = 1,
                  v16 = a5,
                  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 9),
                  CurrentBrowserProgressSession = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                                    (__int64 *)this + 9,
                                                    (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                                    &v16,
                                                    (unsigned int *)&v17),
                  CurrentBrowserProgressSession >= 0) )
            {
              IUnknown_Set((IUnknown **)this + 20, a5);
              *((_DWORD *)this + 42) = a6;
              *((_DWORD *)this + 43) = a7;
              *((_QWORD *)this + 17) = a2;
              v17 = 0LL;
              CurrentBrowserProgressSession = (*(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 40LL))(
                                                ppvOut,
                                                &GUID_000214e6_0000_0000_c000_000000000046,
                                                &v17);
              if ( CurrentBrowserProgressSession >= 0 )
              {
                CurrentBrowserProgressSession = SHGetIDListFromObject(v17, (LPITEMIDLIST *)this + 18);
                if ( CurrentBrowserProgressSession >= 0 )
                {
                  IUnknown_QueryService(
                    punk,
                    &IID_ITrackEvents,
                    &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
                    (void **)this + 13);
                  v13 = *((_QWORD *)this + 13);
                  if ( v13 )
                    CurrentBrowserProgressSession = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
                                                      v13,
                                                      L"PreviewTitleAreaWorkItem",
                                                      0LL,
                                                      0LL);
                }
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
            }
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
        }
      }
    }
  }
  return (unsigned int)CurrentBrowserProgressSession;
}
