/*
 * XREFs of ?Invoke@CSelectArrangeByColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18033EDB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectArrangeByColumnCommandBase::Invoke(
        IUnknown **this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v4 = IUnknown_QueryService(*(this - 1), &IID_IFolderView, &GUID_69829f76_b143_4d75_af35_9eace694d683, &ppvOut);
  if ( v4 >= 0 )
    (*(void (__fastcall **)(void *, _QWORD, char *))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      *((unsigned int *)this + 22),
      (char *)this + 64);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
