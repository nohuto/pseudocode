/*
 * XREFs of ??1CMenuMatchCommand@@QEAA@XZ
 * Callers:
 *     _CRegistryVerbsContextMenu::_AreSelectionCommandsUniform_::_1_::dtor$0
 * Callees:
 *     DSA_Destroy
 */

void __fastcall CMenuMatchCommand::~CMenuMatchCommand(struct _DSA **this)
{
  struct _DSA *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    DSA_Destroy(v2);
    *this = 0LL;
  }
}
