/*
 * XREFs of ?_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ @ 0x18033F8C4
 * Callers:
 *     ?Invoke@CAssocHandlerInvoker@@UEAAJXZ @ 0x18033C390 (-Invoke@CAssocHandlerInvoker@@UEAAJXZ.c)
 *     ?SupportsSelection@CAssocHandlerInvoker@@UEAAJXZ @ 0x18033EC30 (-SupportsSelection@CAssocHandlerInvoker@@UEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ClearContextMenu@CAssocHandlerInvoker@@AEAAXXZ @ 0x18033F99C (-_ClearContextMenu@CAssocHandlerInvoker@@AEAAXXZ.c)
 */

__int64 __fastcall CAssocHandlerInvoker::_CheckSelectionSupport(CAssocHandlerInvoker *this)
{
  int *v1; // rbx
  HMENU PopupMenu; // rax
  int v4; // eax
  HMENU v5; // rcx
  UINT MenuDefaultItem; // eax

  v1 = (int *)((char *)this + 40);
  if ( *((_QWORD *)this + 4) && *v1 == 1 )
  {
    PopupMenu = CreatePopupMenu();
    *((_QWORD *)this + 6) = PopupMenu;
    if ( PopupMenu )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, __int64, int, int))(**((_QWORD **)this + 4) + 24LL))(
             *((_QWORD *)this + 4),
             PopupMenu,
             0LL,
             1LL,
             0x7FFF,
             513);
      *v1 = v4;
      if ( v4 < 0
        || (v5 = (HMENU)*((_QWORD *)this + 6),
            *v1 = 0,
            MenuDefaultItem = GetMenuDefaultItem(v5, 0, 0),
            MenuDefaultItem == -1) )
      {
        CAssocHandlerInvoker::_ClearContextMenu(this);
      }
      else
      {
        *((_QWORD *)this + 7) = (unsigned __int16)(MenuDefaultItem - 1);
      }
    }
    else
    {
      CAssocHandlerInvoker::_ClearContextMenu(this);
      *v1 = ResultFromKnownLastError();
    }
  }
  return (unsigned int)*v1;
}
