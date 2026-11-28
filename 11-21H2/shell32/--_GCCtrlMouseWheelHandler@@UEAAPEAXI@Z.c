/*
 * XREFs of ??_GCCtrlMouseWheelHandler@@UEAAPEAXI@Z @ 0x18042FE20
 * Callers:
 *     ??_ECCtrlMouseWheelHandler@@WBA@EAAPEAXI@Z @ 0x1801425C0 (--_ECCtrlMouseWheelHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCtrlMouseWheelHandler@@UEAA@XZ @ 0x18042FC60 (--1CCtrlMouseWheelHandler@@UEAA@XZ.c)
 */

CCtrlMouseWheelHandler *__fastcall CCtrlMouseWheelHandler::`scalar deleting destructor'(
        CCtrlMouseWheelHandler *this,
        char a2)
{
  CCtrlMouseWheelHandler::~CCtrlMouseWheelHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
