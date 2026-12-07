/*
 * XREFs of ??_G?$CAsyncForwarder@VCFilePickerInvoker@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAsyncForwarder@VCFilePickerInvoker@@@@UEAA@XZ
 */

_QWORD *__fastcall CAsyncForwarder<CFilePickerInvoker>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  CAsyncForwarder<CFilePickerInvoker>::~CAsyncForwarder<CFilePickerInvoker>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
