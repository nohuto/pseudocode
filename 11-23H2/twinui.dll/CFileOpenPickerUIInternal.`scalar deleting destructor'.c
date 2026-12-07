/*
 * XREFs of ??_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECFileOpenPickerUIInternal@@WEI@EAAPEAXI@Z
 * Callees:
 *     ??1CFileOpenPickerUIInternal@@UEAA@XZ
 */

volatile signed __int32 **__fastcall CFileOpenPickerUIInternal::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  CFileOpenPickerUIInternal::~CFileOpenPickerUIInternal(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
