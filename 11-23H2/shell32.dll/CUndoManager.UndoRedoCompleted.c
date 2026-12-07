/*
 * XREFs of ?UndoRedoCompleted@CUndoManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CUndoManager::UndoRedoCompleted(CUndoManager *this)
{
  __int64 v1; // rdx
  bool v3; // cf

  v1 = *((_QWORD *)this + 21);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 160LL))(*((_QWORD *)this + 21));
  }
  v3 = *((_BYTE *)this + 192) != 0;
  *((_BYTE *)this + 192) = 0;
  return v3 ? 0 : 0x8000FFFF;
}
