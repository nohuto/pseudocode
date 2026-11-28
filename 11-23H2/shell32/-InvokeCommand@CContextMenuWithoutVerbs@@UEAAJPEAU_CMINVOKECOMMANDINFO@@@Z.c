/*
 * XREFs of ?InvokeCommand@CContextMenuWithoutVerbs@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1806450B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContextMenuWithoutVerbs::InvokeCommand(
        CContextMenuWithoutVerbs *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  return CContextMenuForwarder::InvokeCommand(this, a2);
}
