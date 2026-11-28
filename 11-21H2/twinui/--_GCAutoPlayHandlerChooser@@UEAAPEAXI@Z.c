/*
 * XREFs of ??_GCAutoPlayHandlerChooser@@UEAAPEAXI@Z @ 0x180165C70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x180165A5C (--1CAutoPlayHandlerChooser@@UEAA@XZ.c)
 */

CAutoPlayHandlerChooser *__fastcall CAutoPlayHandlerChooser::`scalar deleting destructor'(
        CAutoPlayHandlerChooser *this,
        char a2)
{
  CAutoPlayHandlerChooser::~CAutoPlayHandlerChooser(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
