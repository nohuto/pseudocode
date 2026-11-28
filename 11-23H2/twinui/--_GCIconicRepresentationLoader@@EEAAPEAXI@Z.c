/*
 * XREFs of ??_GCIconicRepresentationLoader@@EEAAPEAXI@Z @ 0x18007FF20
 * Callers:
 *     ??_ECIconicRepresentationLoader@@GBI@EAAPEAXI@Z @ 0x1800E7FA0 (--_ECIconicRepresentationLoader@@GBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CIconicRepresentationLoader@@EEAA@XZ @ 0x18007FF60 (--1CIconicRepresentationLoader@@EEAA@XZ.c)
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
