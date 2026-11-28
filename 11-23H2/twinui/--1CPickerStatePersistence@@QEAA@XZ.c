/*
 * XREFs of ??1CPickerStatePersistence@@QEAA@XZ @ 0x18031EE4C
 * Callers:
 *     ??1CPickerController@@MEAA@XZ @ 0x18031E9D4 (--1CPickerController@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPickerStatePersistence::~CPickerStatePersistence(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(*this);
}
