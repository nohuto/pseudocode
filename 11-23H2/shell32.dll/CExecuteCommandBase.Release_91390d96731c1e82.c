/*
 * XREFs of ?Release@CExecuteCommandBase@@UEAAKXZ
 * Callers:
 *     ?Release@CExecuteCommandBase@@WBA@EAAKXZ
 *     ?Release@CExecuteCommandBase@@WCA@EAAKXZ
 *     ?Release@COpenCommand@@WBI@EAAKXZ
 *     ?Release@CPlayExecute@@UEAAKXZ
 *     CDiscImageMountVerb_CreateInstance
 *     CEmptyRecycleBinExecute_CreateInstance
 *     COpenControlPanel_CreateInstance
 *     CPlayCommandExecute_CreateInstance
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExecuteCommandBase::Release(CExecuteCommandBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CExecuteCommandBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  }
  return v1;
}
