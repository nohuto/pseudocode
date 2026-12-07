/*
 * XREFs of ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall CIconListControl::_AddToolTipToList(HDPA *this, struct IUnknown *a2, struct IPropertyStore *a3)
{
  void *v6; // [rsp+30h] [rbp-50h] BYREF
  struct IUnknown *v7; // [rsp+38h] [rbp-48h] BYREF
  __int64 v8; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v10[24]; // [rsp+60h] [rbp-20h] BYREF

  v6 = 0LL;
  v8 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
         &v8) >= 0 )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, GUID *, struct IUnknown **))(*(_QWORD *)v8 + 192LL))(
           v8,
           L"System.RelatedProperty.Tooltip",
           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
           &v7) < 0 )
    {
      ATL::AtlComPtrAssign(&v7, a2);
    }
    ((void (__fastcall *)(struct IUnknown *, _BYTE *))v7->lpVtbl[1].QueryInterface)(v7, v10);
    memset(&pvar, 0, sizeof(pvar));
    if ( ((int (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))a3->lpVtbl->GetValue)(a3, v10, &pvar) >= 0 )
    {
      ((void (__fastcall *)(struct IUnknown *, PROPVARIANT *, __int64, void **))v7->lpVtbl[7].AddRef)(
        v7,
        &pvar,
        1LL,
        &v6);
    }
    PropVariantClear(&pvar);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  }
  CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(this + 44, v6, 0LL);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
}
