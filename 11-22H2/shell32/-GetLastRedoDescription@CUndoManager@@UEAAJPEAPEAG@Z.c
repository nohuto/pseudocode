/*
 * XREFs of ?GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x18006B7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUndoManager::GetLastRedoDescription(CUndoManager *this, unsigned __int16 **a2)
{
  __int64 v2; // r8

  v2 = *((_QWORD *)this + 21);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(*(_QWORD *)v2 + 104LL))(*((_QWORD *)this + 21), a2);
  else
    return CCommonParentUndoUnit::GetLastDoDescription((CUndoManager *)((char *)this + 88), a2);
}
