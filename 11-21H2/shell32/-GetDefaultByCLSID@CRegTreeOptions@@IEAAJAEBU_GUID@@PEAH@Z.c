/*
 * XREFs of ?GetDefaultByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAH@Z @ 0x18011CD68
 * Callers:
 *     ?_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x180415920 (-_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPersist@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18011624C (--1-$com_ptr_t@UIPersist@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegTreeOptions::GetDefaultByCLSID(IUnknown **this, const struct _GUID *a2, int *a3)
{
  void *v5; // rcx
  HRESULT v6; // ebx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(this[2], a2, &GUID_862543d2_3c57_45b2_9e89_10932e15fc70, &ppvOut) >= 0 )
    goto LABEL_5;
  v5 = ppvOut;
  ppvOut = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = CoCreateInstance(a2, 0LL, 1u, &GUID_862543d2_3c57_45b2_9e89_10932e15fc70, &ppvOut);
  if ( v6 >= 0 )
LABEL_5:
    v6 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a3);
  wil::com_ptr_t<IPersist,wil::err_exception_policy>::~com_ptr_t<IPersist,wil::err_exception_policy>((__int64 *)&ppvOut);
  return (v6 >> 31) & 0xB;
}
