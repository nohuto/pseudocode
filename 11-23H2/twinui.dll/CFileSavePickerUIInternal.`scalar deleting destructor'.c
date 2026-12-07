/*
 * XREFs of ??_GCFileSavePickerUIInternal@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSavePickerUIInternal@@UEAA@XZ
 */

volatile signed __int32 **__fastcall CFileSavePickerUIInternal::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  CFileSavePickerUIInternal::~CFileSavePickerUIInternal(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
