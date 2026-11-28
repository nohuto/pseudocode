/*
 * XREFs of ?get_FragmentRoot@CMVPToken@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x18011F260
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ?Navigate@CMVPToken@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x18011F130 (-Navigate@CMVPToken@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMVPToken::get_FragmentRoot(CMVPToken *this, struct IRawElementProviderFragmentRoot **a2)
{
  int v3; // ebx
  struct IRawElementProviderFragment *v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147024809;
  if ( a2 )
  {
    *a2 = 0LL;
    v5 = 0LL;
    v3 = CMVPToken::Navigate(this, 0LL, &v5);
    if ( v3 >= 0 )
      v3 = ((__int64 (__fastcall *)(struct IRawElementProviderFragment *, struct IRawElementProviderFragmentRoot **))v5->lpVtbl->get_FragmentRoot)(
             v5,
             a2);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v5);
  }
  return (unsigned int)v3;
}
