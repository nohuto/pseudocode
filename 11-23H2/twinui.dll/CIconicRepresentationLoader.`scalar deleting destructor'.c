/*
 * XREFs of ??_GCIconicRepresentationLoader@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECIconicRepresentationLoader@@GBI@EAAPEAXI@Z
 * Callees:
 *     ??1CIconicRepresentationLoader@@EEAA@XZ
 */

CIconicRepresentationLoader *__fastcall CIconicRepresentationLoader::`scalar deleting destructor'(
        CIconicRepresentationLoader *this,
        char a2)
{
  CIconicRepresentationLoader::~CIconicRepresentationLoader(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
