/*
 * XREFs of ??_G?$CAsyncForwarder@VCFilePickerInvoker@@@@UEAAPEAXI@Z @ 0x18032A4C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAsyncForwarder@VCFilePickerInvoker@@@@UEAA@XZ @ 0x180329B90 (--1-$CAsyncForwarder@VCFilePickerInvoker@@@@UEAA@XZ.c)
 */

_QWORD *__fastcall CAsyncForwarder<CFilePickerInvoker>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  CAsyncForwarder<CFilePickerInvoker>::~CAsyncForwarder<CFilePickerInvoker>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
