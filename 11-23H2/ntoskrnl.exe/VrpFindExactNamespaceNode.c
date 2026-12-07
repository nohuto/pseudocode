/*
 * XREFs of VrpFindExactNamespaceNode
 * Callers:
 *     VrpAddNamespaceNodeToList
 *     VrpDestroyNamespaceNode
 *     VrpPostEnumerateKey
 *     VrpPreUnloadKey
 * Callees:
 *     VrpFindNamespaceNode
 */

unsigned __int16 *__fastcall VrpFindExactNamespaceNode(
        unsigned __int64 *a1,
        unsigned __int16 *a2,
        unsigned __int64 *a3)
{
  return VrpFindNamespaceNode(a1, a2, 0, a3, 0LL);
}
