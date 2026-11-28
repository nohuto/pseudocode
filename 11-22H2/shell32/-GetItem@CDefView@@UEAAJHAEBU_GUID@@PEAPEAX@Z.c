/*
 * XREFs of ?GetItem@CDefView@@UEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18036DEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x1801B334E (-_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetItem(CDefView *this, __int64 a2, const struct _GUID *a3, void **a4)
{
  int Item; // ebx
  bool v7; // zf
  __int64 v8; // rax
  int v9; // eax
  struct IItem *v11; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  Item = CDefView::_GetItem((CDefView *)((char *)this - 8), a2, &v11);
  if ( Item >= 0 )
  {
    v7 = IsEqualGUID(a3, &IID_IChildId) == 0;
    v8 = *(_QWORD *)v11;
    if ( v7 )
      v9 = (*(__int64 (__fastcall **)(struct IItem *, void *, const struct _GUID *, void **))(v8 + 72))(
             v11,
             &unk_18073BDC8,
             a3,
             a4);
    else
      v9 = (*(__int64 (__fastcall **)(struct IItem *, void *, const struct _GUID *, void **))(v8 + 72))(
             v11,
             &unk_180775010,
             a3,
             a4);
    Item = v9;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
  return (unsigned int)Item;
}
