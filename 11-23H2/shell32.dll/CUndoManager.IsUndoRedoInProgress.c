/*
 * XREFs of ?IsUndoRedoInProgress@CUndoManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CUndoManager::IsUndoRedoInProgress(CUndoManager *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 21);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 168LL))(*((_QWORD *)this + 21));
  }
  else
  {
    return *((_BYTE *)this + 192) == 0;
  }
}
