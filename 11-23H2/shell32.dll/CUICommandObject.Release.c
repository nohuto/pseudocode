/*
 * XREFs of ?Release@CUICommandObject@@UEAAKXZ
 * Callers:
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@UEAAKXZ
 *     ?Release@CEnumExplorerCommandOverIContextMenu@@WBA@EAAKXZ
 *     ?Release@CEnumExplorerCommandOverIContextMenu@@WBI@EAAKXZ
 *     CCscWorkOfflineOnlineCommand_CreateInstance
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CUICommandObject::Release(CUICommandObject *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CUICommandObject *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  }
  return v1;
}
