/*
 * XREFs of ?v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCanonicalName@CFolderTypeDescription@@AEAAJXZ
 */

__int64 __fastcall CFolderTypeDescription::CCanonicalNameResourceGuard::v_LoadResource(CFolderTypeDescription **this)
{
  return CFolderTypeDescription::_EnsureCanonicalName(this[2]);
}
