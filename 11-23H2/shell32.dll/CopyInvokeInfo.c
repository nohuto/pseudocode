/*
 * XREFs of ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z
 *     HDXA_LetHandlerProcessCommandEx
 * Callees:
 *     memcpy_0
 *     memset_0
 */

void __fastcall CopyInvokeInfo(struct _CMINVOKECOMMANDINFOEX *a1, const struct _CMINVOKECOMMANDINFO *Src)
{
  size_t cbSize; // r8

  memset_0(a1, 0, sizeof(struct _CMINVOKECOMMANDINFOEX));
  cbSize = 104LL;
  if ( Src->cbSize <= 0x68 )
  {
    cbSize = Src->cbSize;
  }
  memcpy_0(a1, Src, cbSize);
  a1->cbSize = 104;
}
