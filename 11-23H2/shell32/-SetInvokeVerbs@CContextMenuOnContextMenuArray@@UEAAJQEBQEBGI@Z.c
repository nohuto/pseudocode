/*
 * XREFs of ?SetInvokeVerbs@CContextMenuOnContextMenuArray@@UEAAJQEBQEBGI@Z @ 0x180645AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x180273C48 (-IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::SetInvokeVerbs(
        struct IContextMenu **this,
        const unsigned __int16 *const *a2,
        unsigned int a3)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 4); i = (unsigned int)(i + 1) )
    IContextMenu_SetInvokeVerbs(this[i + 6], a2, a3);
  return 0LL;
}
