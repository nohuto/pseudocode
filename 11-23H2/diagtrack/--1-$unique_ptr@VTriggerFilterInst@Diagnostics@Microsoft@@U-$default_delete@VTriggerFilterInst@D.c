/*
 * XREFs of ??1?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CA1B4
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_1_::dtor$3 @ 0x1803497DE (_Microsoft--Diagnostics--ScenarioStateModelInst--BuildObjectsNeededForTransitionsFr_ea_1803497DE.c)
 * Callees:
 *     ??_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800CA1D4 (--_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>::~unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>(
        Microsoft::Diagnostics::TriggerFilterInst **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::TriggerFilterInst *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::TriggerFilterInst::`scalar deleting destructor'(v2, a2);
  return result;
}
