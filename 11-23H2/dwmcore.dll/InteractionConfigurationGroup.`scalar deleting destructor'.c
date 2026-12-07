/*
 * XREFs of ??_GInteractionConfigurationGroup@@QEAAPEAXI@Z
 * Callers:
 *     ?CalculateDetectedInteractions@CInteractionProcessor@@QEAAJPEAUIInteractionContextWrapper@@PEAUInteractionAxisGroup@@PEAH12PEAV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@2@Z
 *     RemoveCountFromEndOfArrayAndFree
 * Callees:
 *     ??1InteractionConfigurationGroup@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

InteractionConfigurationGroup *__fastcall InteractionConfigurationGroup::`scalar deleting destructor'(
        InteractionConfigurationGroup *this)
{
  InteractionConfigurationGroup::~InteractionConfigurationGroup(this);
  operator delete(this);
  return this;
}
