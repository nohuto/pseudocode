/*
 * XREFs of ??_GCCommonPlaceFolder@@EEAAPEAXI@Z @ 0x180362220
 * Callers:
 *     ??_ECCommonPlaceFolder@@GHA@EAAPEAXI@Z @ 0x18013D0A0 (--_ECCommonPlaceFolder@@GHA@EAAPEAXI@Z.c)
 *     ??_ECCommonPlaceFolder@@GIA@EAAPEAXI@Z @ 0x18013D0C0 (--_ECCommonPlaceFolder@@GIA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCommonPlaceFolder@@EEAA@XZ @ 0x180361E2C (--1CCommonPlaceFolder@@EEAA@XZ.c)
 */

CCommonPlaceFolder *__fastcall CCommonPlaceFolder::`scalar deleting destructor'(CCommonPlaceFolder *this, char a2)
{
  CCommonPlaceFolder::~CCommonPlaceFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
