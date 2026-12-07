/*
 * XREFs of ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z
 *     ?OnItemMoved@CViewGroup@@UEAAJPEAUIItem@@0@Z
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 */

void __fastcall CSelectionManager::SwapSelectedAndFocusedItem(
        CSelectionManager *this,
        struct IUnknown *a2,
        IUnknown *a3)
{
  int Selected; // eax
  __int64 *ItemPtr; // rbx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-28h] BYREF

  Selected = CSelectionManager::_FindSelected(this, a2, 1);
  if ( Selected != -1 )
  {
    ItemPtr = (__int64 *)DSA_GetItemPtr(*((HDSA *)this + 2), Selected);
    SafeRelease<IItem>(ItemPtr);
    *ItemPtr = (__int64)a3;
    ((void (__fastcall *)(IUnknown *))a3->lpVtbl->AddRef)(a3);
    *((_DWORD *)ItemPtr + 3) = 0;
  }
  v8 = *((_QWORD *)this + 4);
  if ( v8
    && ((int (__fastcall *)(struct IUnknown *, __int64, int *))a2->lpVtbl[2].QueryInterface)(a2, v8, &v9) >= 0
    && !v9 )
  {
    IUnknown_Set((IUnknown **)this + 4, a3);
  }
}
