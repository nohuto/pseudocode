/*
 * XREFs of ?GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CUndoManager::GetLastRedoDescription(CUndoManager *this, unsigned __int16 **a2)
{
  __int64 v2; // r8

  v2 = *((_QWORD *)this + 21);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(*(_QWORD *)v2 + 104LL))(*((_QWORD *)this + 21), a2);
  }
  else
  {
    return CCommonParentUndoUnit::GetLastDoDescription((CUndoManager *)((char *)this + 88), a2);
  }
}
