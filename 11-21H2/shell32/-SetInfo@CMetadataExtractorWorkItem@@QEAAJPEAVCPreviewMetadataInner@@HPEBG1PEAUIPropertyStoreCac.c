/*
 * XREFs of ?SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@HH@Z @ 0x18048181C
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1804847C0 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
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
__int64 __fastcall CMetadataExtractorWorkItem::SetInfo(
        CMetadataExtractorWorkItem *this,
        struct CPreviewMetadataInner *a2,
        int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *psz,
        struct IPropertyStoreCache *a6,
        IUnknown *a7,
        unsigned int a8,
        unsigned int a9,
        struct IUnknown *punk,
        int a11,
        int a12)
{
  int v14; // edi
  __int64 v15; // rcx
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *v19; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *v20; // [rsp+48h] [rbp-18h] BYREF

  LODWORD(v20) = a3;
  IUnknown_GetCurrentBrowserProgressSession(punk, (unsigned int *)this + 40);
  v14 = SHStrDupW(a4, (LPWSTR *)this + 16);
  if ( v14 >= 0 )
  {
    v14 = SHStrDupW(psz, (LPWSTR *)this + 17);
    if ( v14 >= 0 )
    {
      *((_DWORD *)this + 29) = (_DWORD)v20 != 0;
      v14 = PSCreatePropertyKeyStore(0LL, 0LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, (char *)this + 96);
      if ( v14 >= 0 )
      {
        if ( !a6
          || (LODWORD(v20) = 1,
              ppvOut = a6,
              Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 8),
              v14 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                      (__int64 *)this + 8,
                      (__int64)&GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                      &ppvOut,
                      (unsigned int *)&v20),
              v14 >= 0) )
        {
          ppvOut = 0LL;
          v14 = IUnknown_QueryService(punk, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
          if ( v14 >= 0 )
          {
            if ( !a7
              || (LODWORD(v20) = 1,
                  v19 = a7,
                  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 9),
                  v14 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                          (__int64 *)this + 9,
                          (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                          &v19,
                          (unsigned int *)&v20),
                  v14 >= 0) )
            {
              IUnknown_Set((IUnknown **)this + 21, a7);
              *((_DWORD *)this + 44) = a8;
              *((_DWORD *)this + 45) = a9;
              *((_QWORD *)this + 18) = a2;
              *((_DWORD *)this + 46) = a11;
              *((_DWORD *)this + 47) = a12;
              v20 = 0LL;
              v14 = (*(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 40LL))(
                      ppvOut,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v20);
              if ( v14 >= 0 )
              {
                v14 = SHGetIDListFromObject(v20, (LPITEMIDLIST *)this + 19);
                if ( v14 >= 0 )
                {
                  IUnknown_QueryService(
                    punk,
                    &IID_ITrackEvents,
                    &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
                    (void **)this + 13);
                  v15 = *((_QWORD *)this + 13);
                  if ( v15 )
                    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(
                      v15,
                      L"MetadataExtractorWorkItem",
                      0LL,
                      0LL);
                }
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20);
            }
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
        }
      }
    }
  }
  return (unsigned int)v14;
}
