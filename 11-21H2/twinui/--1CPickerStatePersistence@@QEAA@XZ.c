/*
 * XREFs of ??1CPickerStatePersistence@@QEAA@XZ @ 0x180327F3C
 * Callers:
 *     ??1CPickerController@@MEAA@XZ @ 0x180327C1C (--1CPickerController@@MEAA@XZ.c)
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
