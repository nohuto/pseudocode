/*
 * XREFs of ??_GCUniversalDelegateFolder@@UEAAPEAXI@Z @ 0x1802D87BC
 * Callers:
 *     ??_ECUniversalDelegateFolder@@WBI@EAAPEAXI@Z @ 0x180139D00 (--_ECUniversalDelegateFolder@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CDelegateFolderBaseNoUI@@MEAA@XZ @ 0x18059EA7C (--1CDelegateFolderBaseNoUI@@MEAA@XZ.c)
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
