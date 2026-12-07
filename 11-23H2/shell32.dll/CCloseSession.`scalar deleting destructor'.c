/*
 * XREFs of ??_GCCloseSession@@QEAAPEAXI@Z
 * Callers:
 *     ?_CloseThreadProc@CCloseSession@@AEAAKXZ
 *     ?CDBurn_CloseSession@@YAXH@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CCloseSession *__fastcall CCloseSession::`scalar deleting destructor'(CCloseSession *this)
{
  HICON v2; // rcx

  v2 = (HICON)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DestroyIcon(v2);
  }
  operator delete(this);
  return this;
}
