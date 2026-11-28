/*
 * XREFs of ?Release@CControlPanelAssocHandler@@UEAAKXZ @ 0x18047F0A0
 * Callers:
 *     ?Release@CControlPanelAssocHandler@@W7EAAKXZ @ 0x180175ED0 (-Release@CControlPanelAssocHandler@@W7EAAKXZ.c)
 *     ?Release@CControlPanelAssocHandler@@WBA@EAAKXZ @ 0x180175EF0 (-Release@CControlPanelAssocHandler@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CControlPanelAssocHandler::Release(CControlPanelAssocHandler *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 )
    operator delete(this);
  return v1;
}
