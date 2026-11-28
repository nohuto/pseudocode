/*
 * XREFs of ?Release@CUICommandObject@@UEAAKXZ @ 0x1802B6D30
 * Callers:
 *     ?Release@CEnumExplorerCommandOverIContextMenu@@WBA@EAAKXZ @ 0x1801393A0 (-Release@CEnumExplorerCommandOverIContextMenu@@WBA@EAAKXZ.c)
 *     ?Release@COpenCommand@@WBI@EAAKXZ @ 0x1801393C0 (-Release@COpenCommand@@WBI@EAAKXZ.c)
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@UEAAKXZ @ 0x1802B6CE0 (-Release@CCscUiCmdObj_WorkOfflineOnline@@UEAAKXZ.c)
 *     CCscWorkOfflineOnlineCommand_CreateInstance @ 0x1802BD3C0 (CCscWorkOfflineOnlineCommand_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CUICommandObject::Release(CUICommandObject *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(CUICommandObject *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
