/*
 * XREFs of ??_GCUniversalDelegateFolder@@UEAAPEAXI@Z @ 0x18032B078
 * Callers:
 *     ??_ECUniversalDelegateFolder@@WBI@EAAPEAXI@Z @ 0x18016DEA0 (--_ECUniversalDelegateFolder@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CDelegateFolderBaseNoUI@@MEAA@XZ @ 0x18064A0E0 (--1CDelegateFolderBaseNoUI@@MEAA@XZ.c)
 */

CUniversalDelegateFolder *__fastcall CUniversalDelegateFolder::`scalar deleting destructor'(
        CUniversalDelegateFolder *this,
        char a2)
{
  CDelegateFolderBaseNoUI::~CDelegateFolderBaseNoUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
