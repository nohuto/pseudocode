/*
 * XREFs of ??_G?$_Buf@_W@std@@QEAAPEAXI@Z @ 0x1801D217C
 * Callers:
 *     ??1?$_Node_class@_WV?$regex_traits@_W@std@@@std@@UEAA@XZ @ 0x18014610C (--1-$_Node_class@_WV-$regex_traits@_W@std@@@std@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void **__fastcall std::_Buf<wchar_t>::`scalar deleting destructor'(void **a1)
{
  free(a1[1]);
  operator delete(a1);
  return a1;
}
