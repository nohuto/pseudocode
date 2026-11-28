/*
 * XREFs of ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x18038045C
 * Callers:
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x180370710 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x180382D90 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x180383358 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A94A0 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_MoveItems(CDefView *this, unsigned int a2, const int *a3, unsigned int a4, int *a5)
{
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF

  v11 = 0LL;
  v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 160))(
         *((_QWORD *)this + 160),
         &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
         &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const int *, _QWORD, int *))(*(_QWORD *)v11 + 96LL))(
           v11,
           a2,
           a3,
           a4,
           a5);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 169) + 88LL))(*((_QWORD *)this + 169), 0LL);
      CDefView::_FireEvent(this, 210, 0LL);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
  return (unsigned int)v9;
}
