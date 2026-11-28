/*
 * XREFs of ??_ECStoreHandler@@UEAAPEAXI@Z @ 0x18027BAE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStoreHandler@@UEAA@XZ @ 0x18026E358 (--1CStoreHandler@@UEAA@XZ.c)
 */

CStoreHandler *__fastcall CStoreHandler::`vector deleting destructor'(CStoreHandler *this, char a2)
{
  CStoreHandler::~CStoreHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
