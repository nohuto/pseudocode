/*
 * XREFs of ??_GCIconicRepresentationLoader@@EEAAPEAXI@Z @ 0x180080030
 * Callers:
 *     ??_ECIconicRepresentationLoader@@GBI@EAAPEAXI@Z @ 0x1800E8620 (--_ECIconicRepresentationLoader@@GBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CIconicRepresentationLoader@@EEAA@XZ @ 0x180080070 (--1CIconicRepresentationLoader@@EEAA@XZ.c)
 */

CIconicRepresentationLoader *__fastcall CIconicRepresentationLoader::`scalar deleting destructor'(
        CIconicRepresentationLoader *this,
        char a2)
{
  CIconicRepresentationLoader::~CIconicRepresentationLoader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
