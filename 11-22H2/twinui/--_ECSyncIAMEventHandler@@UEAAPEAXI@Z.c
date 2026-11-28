/*
 * XREFs of ??_ECSyncIAMEventHandler@@UEAAPEAXI@Z @ 0x18008D8A8
 * Callers:
 *     ??_ECSyncIAMEventHandler@@WBI@EAAPEAXI@Z @ 0x1800EC620 (--_ECSyncIAMEventHandler@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSyncIAMEventHandler@@UEAA@XZ @ 0x18008D8E8 (--1CSyncIAMEventHandler@@UEAA@XZ.c)
 */

CSyncIAMEventHandler *__fastcall CSyncIAMEventHandler::`vector deleting destructor'(
        CSyncIAMEventHandler *this,
        char a2)
{
  CSyncIAMEventHandler::~CSyncIAMEventHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
