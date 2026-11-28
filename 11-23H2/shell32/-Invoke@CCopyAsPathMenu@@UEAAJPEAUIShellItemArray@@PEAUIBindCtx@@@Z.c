/*
 * XREFs of ?Invoke@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1805DFC60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x1805E1018 (-_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCopyAsPathMenu::Invoke(CCopyAsPathMenu *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int v4; // ebx
  struct IDataObject *v6; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0LL;
  v4 = -2147024809;
  if ( a2 )
  {
    v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, struct IDataObject **))a2->lpVtbl->BindToHandler)(
           a2,
           a3,
           &BHID_DataObject,
           &GUID_0000010e_0000_0000_c000_000000000046,
           &v6);
    if ( v4 >= 0 )
      v4 = CCopyAsPathMenu::_Invoke((CCopyAsPathMenu *)((char *)this - 32), v6);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  return (unsigned int)v4;
}
