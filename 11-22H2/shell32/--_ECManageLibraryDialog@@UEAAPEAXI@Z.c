/*
 * XREFs of ??_ECManageLibraryDialog@@UEAAPEAXI@Z @ 0x180536950
 * Callers:
 *     ??_ECManageLibraryDialog@@WBAA@EAAPEAXI@Z @ 0x18017C620 (--_ECManageLibraryDialog@@WBAA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x180536794 (--1CManageLibraryDialog@@UEAA@XZ.c)
 */

CManageLibraryDialog *__fastcall CManageLibraryDialog::`vector deleting destructor'(
        CManageLibraryDialog *this,
        char a2)
{
  CManageLibraryDialog::~CManageLibraryDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
