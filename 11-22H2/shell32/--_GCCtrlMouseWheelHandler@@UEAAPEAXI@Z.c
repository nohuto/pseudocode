/*
 * XREFs of ??_GCCtrlMouseWheelHandler@@UEAAPEAXI@Z @ 0x1804B6730
 * Callers:
 *     ??_ECCtrlMouseWheelHandler@@WBA@EAAPEAXI@Z @ 0x180177930 (--_ECCtrlMouseWheelHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CCtrlMouseWheelHandler@@UEAA@XZ @ 0x1804B656C (--1CCtrlMouseWheelHandler@@UEAA@XZ.c)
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
