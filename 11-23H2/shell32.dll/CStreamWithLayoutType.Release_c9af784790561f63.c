/*
 * XREFs of ?Release@CStreamWithLayoutType@@UEAAKXZ
 * Callers:
 *     ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z
 *     ?GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z
 *     ?Release@CStreamWithLayoutType@@W7EAAKXZ
 * Callees:
 *     ??_GCStreamWithLayoutType@@AEAAPEAXI@Z
 */

__int64 __fastcall CStreamWithLayoutType::Release(CStreamWithLayoutType *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    CStreamWithLayoutType::`scalar deleting destructor'(this);
  }
  return v1;
}
