/*
 * XREFs of ??_GCCloseSession@@QEAAPEAXI@Z @ 0x18056A42C
 * Callers:
 *     ?CDBurn_CloseSession@@YAXH@Z @ 0x18056A468 (-CDBurn_CloseSession@@YAXH@Z.c)
 *     ?_CloseThreadProc@CCloseSession@@AEAAKXZ @ 0x18056A4EC (-_CloseThreadProc@CCloseSession@@AEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CCloseSession *__fastcall CCloseSession::`scalar deleting destructor'(CCloseSession *this)
{
  HICON v2; // rcx

  v2 = (HICON)*((_QWORD *)this + 1);
  if ( v2 )
    DestroyIcon(v2);
  operator delete(this);
  return this;
}
