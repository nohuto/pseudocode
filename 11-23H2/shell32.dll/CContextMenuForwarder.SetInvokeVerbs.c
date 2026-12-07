/*
 * XREFs of ?SetInvokeVerbs@CContextMenuForwarder@@UEAAJQEBQEBGI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z
 */

__int64 __fastcall CContextMenuForwarder::SetInvokeVerbs(
        struct IContextMenu **this,
        const unsigned __int16 *const *a2,
        unsigned int a3)
{
  return IContextMenu_SetInvokeVerbs(this[5], a2, a3);
}
