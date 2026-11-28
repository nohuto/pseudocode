/*
 * XREFs of ??_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z @ 0x1802F9940
 * Callers:
 *     ??_ECFileOpenPickerUIInternal@@WEI@EAAPEAXI@Z @ 0x1800ECFC0 (--_ECFileOpenPickerUIInternal@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileOpenPickerUIInternal@@UEAA@XZ @ 0x1802F92E8 (--1CFileOpenPickerUIInternal@@UEAA@XZ.c)
 */

volatile signed __int32 **__fastcall CFileOpenPickerUIInternal::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  CFileOpenPickerUIInternal::~CFileOpenPickerUIInternal(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
