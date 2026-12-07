/*
 * XREFs of ?GetCanonicalName@CExplorerCommandOnUICommand@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExplorerCommandOnUICommand::GetCanonicalName(CExplorerCommandOnUICommand *this, struct _GUID *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 5) + 48LL))(*((_QWORD *)this + 5), a2);
}
