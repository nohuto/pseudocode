/*
 * XREFs of ??_GCCommonPlaceFolder@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECCommonPlaceFolder@@GHA@EAAPEAXI@Z
 *     ??_ECCommonPlaceFolder@@GIA@EAAPEAXI@Z
 * Callees:
 *     ??1CCommonPlaceFolder@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCommonPlaceFolder *__fastcall CCommonPlaceFolder::`scalar deleting destructor'(CCommonPlaceFolder *this, char a2)
{
  CCommonPlaceFolder::~CCommonPlaceFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
