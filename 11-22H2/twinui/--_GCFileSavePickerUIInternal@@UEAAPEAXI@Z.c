/*
 * XREFs of ??_GCFileSavePickerUIInternal@@UEAAPEAXI@Z @ 0x1802F9A70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSavePickerUIInternal@@UEAA@XZ @ 0x1802F93E0 (--1CFileSavePickerUIInternal@@UEAA@XZ.c)
 */

volatile signed __int32 **__fastcall CFileSavePickerUIInternal::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  CFileSavePickerUIInternal::~CFileSavePickerUIInternal(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
