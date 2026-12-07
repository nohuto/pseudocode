/*
 * XREFs of ?_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ
 * Callers:
 *     ?Invoke@CAssocHandlerInvoker@@UEAAJXZ
 *     ?SupportsSelection@CAssocHandlerInvoker@@UEAAJXZ
 * Callees:
 *     ?_ClearContextMenu@CAssocHandlerInvoker@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     ResultFromKnownLastError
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
        CAssocHandlerInvoker::_ClearContextMenu((IUnknown **)this);
      }
      else
      {
        *((_QWORD *)this + 7) = (unsigned __int16)(MenuDefaultItem - 1);
      }
    }
    else
    {
      CAssocHandlerInvoker::_ClearContextMenu((IUnknown **)this);
      *v1 = ResultFromKnownLastError();
    }
  }
  return (unsigned int)*v1;
}
