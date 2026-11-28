/*
 * XREFs of ?GetCanonicalName@CExplorerCommandOnUICommand@@UEAAJPEAU_GUID@@@Z @ 0x1804CE610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerCommandOnUICommand::GetCanonicalName(CExplorerCommandOnUICommand *this, struct _GUID *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 5) + 48LL))(*((_QWORD *)this + 5), a2);
}
