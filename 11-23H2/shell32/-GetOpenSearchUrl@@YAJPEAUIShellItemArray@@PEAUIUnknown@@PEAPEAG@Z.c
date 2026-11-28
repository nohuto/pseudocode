/*
 * XREFs of ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x18030B9A0
 * Callers:
 *     ?GetState@COpenSearchViewSiteState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18030BDD0 (-GetState@COpenSearchViewSiteState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180312F30 (-_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801A9BB4 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18029A688 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1802DFEC0 (-GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x1802E7A38 (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 *     INamedPropertyStore_GetString @ 0x1806466C8 (INamedPropertyStore_GetString.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall GetOpenSearchUrl(struct IShellItemArray *a1, struct IUnknown *a2, unsigned __int16 **a3)
{
  int ItemAt; // ebx
  void *v6; // rcx
  unsigned __int16 *v7; // rcx
  unsigned __int16 *v9; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v11; // [rsp+48h] [rbp-18h] BYREF
  struct IShellItem *v12; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  if ( a1 )
  {
    ItemAt = IShellItemArray_GetItemAt(a1, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v12);
    if ( ItemAt >= 0 )
    {
      v11 = 0LL;
      ItemAt = GetScopeFromSearch(v12, &v11);
      if ( ItemAt >= 0 )
      {
        *(_QWORD *)pv.Data4 = 0LL;
        ItemAt = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, unsigned __int8 *))v11->lpVtbl->BindToHandler)(
                   v11,
                   0LL,
                   &BHID_SFObject,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   pv.Data4);
        if ( ItemAt >= 0 )
        {
          v9 = 0LL;
          ItemAt = INamedPropertyStore_GetString(*(_QWORD *)pv.Data4, L"OpenSearchHTMLRolloverTemplate", &v9);
          if ( ItemAt >= 0 )
          {
            if ( *v9 )
            {
              *(_QWORD *)&pv.Data1 = 0LL;
              ItemAt = GetCurrentWordWheelText(a2, &pv);
              if ( ItemAt >= 0 )
                ItemAt = ReplaceSearchTerms(v9, *(const unsigned __int16 **)&pv.Data1, a3);
              v6 = *(void **)&pv.Data1;
              *(_QWORD *)&pv.Data1 = 0LL;
              CoTaskMemFree(v6);
            }
            else
            {
              ItemAt = -2147467259;
            }
          }
          v7 = v9;
          v9 = 0LL;
          CoTaskMemFree(v7);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)pv.Data4);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
    }
  }
  else
  {
    ItemAt = -2147467259;
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v12);
  return (unsigned int)ItemAt;
}
