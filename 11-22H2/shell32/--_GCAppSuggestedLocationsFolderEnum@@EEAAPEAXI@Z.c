/*
 * XREFs of ??_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z @ 0x1804A899C
 * Callers:
 *     ??_ECAppSuggestedLocationsFolderEnum@@G7EAAPEAXI@Z @ 0x180177230 (--_ECAppSuggestedLocationsFolderEnum@@G7EAAPEAXI@Z.c)
 *     ?Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ @ 0x1804A9B30 (-Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CAppSuggestedLocationsFolderEnum@@EEAA@XZ @ 0x1804A88D4 (--1CAppSuggestedLocationsFolderEnum@@EEAA@XZ.c)
 */

CAppSuggestedLocationsFolderEnum *__fastcall CAppSuggestedLocationsFolderEnum::`scalar deleting destructor'(
        CAppSuggestedLocationsFolderEnum *this,
        char a2)
{
  CAppSuggestedLocationsFolderEnum::~CAppSuggestedLocationsFolderEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
