/*
 * XREFs of ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x18003893C
 * Callers:
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x180038810 (-v_Close@CMenuStaticToolbar@@UEAAXXZ.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x1805C7A28 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     ?s_DestroyRegisterData@CNotifySubclassWndProc@@CAHPEAUNOTIFYREGISTERDATA@1@PEAX@Z @ 0x180038998 (-s_DestroyRegisterData@CNotifySubclassWndProc@@CAHPEAUNOTIFYREGISTERDATA@1@PEAX@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 */

void __fastcall CNotifySubclassWndProc::_UnregisterWindow(
        CNotifySubclassWndProc *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  struct _DSA *v4; // rcx
  struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *ItemPtr; // rax
  ULONG v6; // ebx

  v4 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    if ( *(_DWORD *)v4 == 1 )
    {
      ItemPtr = (struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)DSA_GetItemPtr(v4, 0);
      v6 = *((_DWORD *)ItemPtr + 2);
      CNotifySubclassWndProc::s_DestroyRegisterData(ItemPtr, this);
      DSA_DeleteItem(*((HDSA *)this + 1), 0);
      SHChangeNotifyDeregister(v6);
    }
  }
}
