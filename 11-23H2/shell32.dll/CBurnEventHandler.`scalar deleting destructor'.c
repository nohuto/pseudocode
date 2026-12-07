/*
 * XREFs of ??_GCBurnEventHandler@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CBurnEventHandler@@UEAAKXZ
 * Callees:
 *     ??1CBurnEventHandler@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBurnEventHandler *__fastcall CBurnEventHandler::`scalar deleting destructor'(CBurnEventHandler *this, char a2)
{
  CBurnEventHandler::~CBurnEventHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
