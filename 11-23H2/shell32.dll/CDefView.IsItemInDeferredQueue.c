/*
 * XREFs of ?IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CDefView::IsItemInDeferredQueue(CDefView *this, struct IItem *a2)
{
  BOOL v4; // ebx
  struct _DSA *v5; // rcx
  const ITEMIDLIST **ItemPtr; // rax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  struct IItem *v9; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  v5 = (struct _DSA *)*((_QWORD *)this + 74);
  if ( v5 && *(int *)v5 > 0 )
  {
    v9 = 0LL;
    ItemPtr = (const ITEMIDLIST **)DSA_GetItemPtr(v5, 0);
    if ( (int)CDefView::_GetItemFromPidl((IShellFolder **)this - 41, *ItemPtr, &v9) >= 0
      && (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v9 + 40LL))(v9, a2, &v8) >= 0 )
    {
      v4 = v8 != 0;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  }
  return v4;
}
