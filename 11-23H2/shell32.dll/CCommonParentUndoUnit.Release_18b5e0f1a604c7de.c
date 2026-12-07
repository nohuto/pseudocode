/*
 * XREFs of ?Release@CCommonParentUndoUnit@@UEAAKXZ
 * Callers:
 *     ?Release@CCommonParentUndoUnit@@W7EAAKXZ
 *     ?Release@CCommonParentUndoUnit@@WBA@EAAKXZ
 *     ?Release@CCommonParentUndoUnit@@WBI@EAAKXZ
 *     CCommonParentUndoUnit_CreateInstance
 * Callees:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CCommonParentUndoUnit::Release(CCommonParentUndoUnit *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v2 && this )
  {
    CCommonParentUndoUnit::~CCommonParentUndoUnit(this);
    operator delete(this);
  }
  return v2;
}
