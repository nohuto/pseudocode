/*
 * XREFs of ?EnumConnectionPoints@CExplorerBrowser@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x18032C3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CExplorerBrowser::EnumConnectionPoints(CExplorerBrowser *this, struct IEnumConnectionPoints **a2)
{
  return CreateInstance_IEnumConnectionPoints(a2, 1u, (char *)this + 392);
}
