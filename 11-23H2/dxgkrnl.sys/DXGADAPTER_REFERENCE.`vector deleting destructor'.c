/*
 * XREFs of ??_EDXGADAPTER_REFERENCE@@QEAAPEAXI@Z
 * Callers:
 *     _DxgkCheckAndUpdatePairingForNewAdapter_::_2_::AdapterArray::_AdapterArray
 *     _DxgkCheckAndUpdatePairingForNewAdapter_::_2_::AdapterArray::AddAdapter
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 */

char *__fastcall DXGADAPTER_REFERENCE::`vector deleting destructor'(DXGADAPTER_REFERENCE *this)
{
  char *v1; // rbx

  v1 = (char *)this - 8;
  `vector destructor iterator'(
    (char *)this,
    16LL,
    *((_QWORD *)this - 1),
    (void (__fastcall *)(char *))DXGADAPTER_REFERENCE::~DXGADAPTER_REFERENCE);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
  return v1;
}
