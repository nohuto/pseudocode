/*
 * XREFs of _dynamic_initializer_for__ATL::IConnectionPointContainerImpl_CShellFolderViewOC_::pConnMap__
 * Callers:
 *     <none>
 * Callees:
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z
 */

const struct ATL::_ATL_CONNMAP_ENTRY *dynamic_initializer_for__ATL::IConnectionPointContainerImpl_CShellFolderViewOC_::pConnMap__()
{
  const struct ATL::_ATL_CONNMAP_ENTRY *result; // rax

  result = CShellFolderViewOC::GetConnMap(0LL);
  ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap = (__int64)result;
  return result;
}
