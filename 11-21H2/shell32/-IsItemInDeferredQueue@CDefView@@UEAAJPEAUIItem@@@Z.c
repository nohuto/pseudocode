/*
 * XREFs of ?IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z @ 0x18022B070
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x18023C458 (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CDefView::IsItemInDeferredQueue(CDefView *this, struct IItem *a2)
{
  BOOL v4; // ebx
  struct _DSA *v5; // rcx
  const struct _ITEMID_CHILD **ItemPtr; // rax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  struct IItem *v9; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  v5 = (struct _DSA *)*((_QWORD *)this + 67);
  if ( v5 && *(int *)v5 > 0 )
  {
    v9 = 0LL;
    ItemPtr = (const struct _ITEMID_CHILD **)DSA_GetItemPtr(v5, 0);
    if ( CDefView::_GetItemFromPidl((CDefView *)((char *)this - 328), *ItemPtr, &v9) >= 0
      && (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v9 + 40LL))(v9, a2, &v8) >= 0 )
    {
      v4 = v8 != 0;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  }
  return v4;
}
