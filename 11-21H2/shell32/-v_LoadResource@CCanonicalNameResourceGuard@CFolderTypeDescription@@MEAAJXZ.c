/*
 * XREFs of ?v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAAJXZ @ 0x18004F620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderTypeDescription::CCanonicalNameResourceGuard::v_LoadResource(CFolderTypeDescription **this)
{
  return CFolderTypeDescription::_EnsureCanonicalName(this[2]);
}
