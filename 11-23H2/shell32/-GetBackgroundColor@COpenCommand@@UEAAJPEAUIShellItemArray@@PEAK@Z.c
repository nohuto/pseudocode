/*
 * XREFs of ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x1801A97F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ @ 0x18010E608 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1801A9680 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18031198C (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x180649B48 (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall COpenCommand::GetBackgroundColor(COpenCommand *this, struct IShellItemArray *a2, unsigned int *a3)
{
  int LinkTargetFromFirstItem; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, PCWSTR *); // rdi
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR pszItem; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v11; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53343352>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53343352>::GetImpl'::`2'::impl) )
    return 2147500033LL;
  v11 = 0LL;
  LinkTargetFromFirstItem = _GetLinkTargetFromFirstItem(a2, &v11);
  if ( LinkTargetFromFirstItem >= 0 )
  {
    v9 = 0LL;
    LinkTargetFromFirstItem = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v11->lpVtbl->BindToHandler)(
                                v11,
                                0LL,
                                &BHID_AssociationArray,
                                &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
                                &v9);
    if ( LinkTargetFromFirstItem >= 0 )
    {
      pszItem = 0LL;
      v7 = v9;
      v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v9 + 24LL);
      CoTaskMemFree(0LL);
      LinkTargetFromFirstItem = v8(v7, 458757LL, 0LL, &pszItem);
      if ( LinkTargetFromFirstItem >= 0 )
      {
        LinkTargetFromFirstItem = GetBackgroundColorForAppUserModelId(pszItem, a3);
        if ( LinkTargetFromFirstItem >= 0 )
        {
          CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&pszItem);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
          LinkTargetFromFirstItem = 0;
          goto LABEL_10;
        }
      }
      CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&pszItem);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  }
LABEL_10:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
  return (unsigned int)LinkTargetFromFirstItem;
}
