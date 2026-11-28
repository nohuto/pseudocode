/*
 * XREFs of ??1CMenuMatchCommand@@QEAA@XZ @ 0x1803F0ADC
 * Callers:
 *     _CRegistryVerbsContextMenu::_AreSelectionCommandsUniform_::_1_::dtor$0 @ 0x1803F12E4 (_CRegistryVerbsContextMenu--_AreSelectionCommandsUniform_--_1_--dtor$0.c)
 * Callees:
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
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
