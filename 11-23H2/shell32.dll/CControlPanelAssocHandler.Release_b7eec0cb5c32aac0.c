/*
 * XREFs of ?Release@CControlPanelAssocHandler@@UEAAKXZ
 * Callers:
 *     ?Release@CControlPanelAssocHandler@@W7EAAKXZ
 *     ?Release@CControlPanelAssocHandler@@WBA@EAAKXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CControlPanelAssocHandler::Release(CControlPanelAssocHandler *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 )
  {
    operator delete(this);
  }
  return v1;
}
