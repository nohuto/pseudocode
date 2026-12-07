/*
 * XREFs of ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 *     ?_CreateLocationFromTemplate@COpenSearchLocationCreator@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromParsingName
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall COpenSearchLocationCreator::CreateLocationFromURL(
        __int64 **this,
        HWND a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT LocationFromTemplate; // ebx
  WCHAR *v8; // rcx
  PCWSTR pszFirst; // [rsp+30h] [rbp-30h] BYREF
  struct IStream *v11; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-18h] BYREF

  *a5 = 0LL;
  ppv = 0LL;
  LocationFromTemplate = SHCreateItemFromParsingName(a3, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( LocationFromTemplate >= 0 )
  {
    pszFirst = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pszFirst) < 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147909632LL, &pszFirst) >= 0 )
      {
        if ( StrStrIW(pszFirst, L"{searchTerms}") || StrStrIW(pszFirst, L"{searchTerms?}") )
        {
          LocationFromTemplate = COpenSearchLocationCreator::_CreateLocationFromTemplate(this, pszFirst, a4, a5);
        }
        else
        {
          ppbc = 0LL;
          LocationFromTemplate = CreateBindCtx(0, &ppbc);
          if ( LocationFromTemplate >= 0 )
          {
            v11 = 0LL;
            LocationFromTemplate = (*(__int64 (__fastcall **)(void *, LPBC, const GUID *, GUID *, struct IStream **))(*(_QWORD *)ppv + 24LL))(
                                     ppv,
                                     ppbc,
                                     &BHID_Storage,
                                     &GUID_0000000c_0000_0000_c000_000000000046,
                                     &v11);
            if ( LocationFromTemplate >= 0 )
            {
              LocationFromTemplate = COpenSearchLocationCreator::_CreateLocationFromStream(
                                       (COpenSearchLocationCreator *)this,
                                       v11,
                                       a4,
                                       a5);
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppbc);
        }
      }
    }
    else
    {
      v11 = 0LL;
      LocationFromTemplate = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IStream **))(*(_QWORD *)ppv + 24LL))(
                               ppv,
                               0LL,
                               &BHID_Stream,
                               &GUID_0000000c_0000_0000_c000_000000000046,
                               &v11);
      if ( LocationFromTemplate >= 0 )
      {
        LocationFromTemplate = COpenSearchLocationCreator::_CreateLocationFromStream(
                                 (COpenSearchLocationCreator *)this,
                                 v11,
                                 a4,
                                 a5);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
    }
    v8 = (WCHAR *)pszFirst;
    pszFirst = 0LL;
    CoTaskMemFree(v8);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return (unsigned int)LocationFromTemplate;
}
