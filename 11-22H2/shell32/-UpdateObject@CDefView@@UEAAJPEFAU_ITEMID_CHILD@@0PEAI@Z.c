/*
 * XREFs of ?UpdateObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@0PEAI@Z @ 0x180377860
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::UpdateObject(
        CDefView *this,
        struct _ITEMID_CHILD *a2,
        struct _ITEMID_CHILD *a3,
        unsigned int *a4)
{
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  *a4 = -1;
  v10 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 157);
  if ( v7 )
  {
    v8 = (**v7)(v7, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v10);
    if ( v8 >= 0 )
      (*(void (__fastcall **)(__int64, struct _ITEMID_CHILD *, struct _ITEMID_CHILD *, unsigned int *))(*(_QWORD *)v10 + 72LL))(
        v10,
        a2,
        a3,
        a4);
  }
  else
  {
    v8 = -2147467259;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  return (unsigned int)v8;
}
