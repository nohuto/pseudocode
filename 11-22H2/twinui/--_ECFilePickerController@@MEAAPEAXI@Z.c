/*
 * XREFs of ??_ECFilePickerController@@MEAAPEAXI@Z @ 0x180332070
 * Callers:
 *     ??_ECFilePickerController@@ODA@EAAPEAXI@Z @ 0x1800EFC30 (--_ECFilePickerController@@ODA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFilePickerController@@MEAA@XZ @ 0x180331550 (--1CFilePickerController@@MEAA@XZ.c)
 */

CFilePickerController *__fastcall CFilePickerController::`vector deleting destructor'(
        CFilePickerController *this,
        char a2)
{
  CFilePickerController::~CFilePickerController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
