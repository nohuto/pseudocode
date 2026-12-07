/*
 * XREFs of ??_EInteractionTracker@SnapInteraction@@UEAAPEAXI@Z
 * Callers:
 *     ??_EInteractionTracker@SnapInteraction@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1InteractionTracker@SnapInteraction@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SnapInteraction::InteractionTracker *__fastcall SnapInteraction::InteractionTracker::`vector deleting destructor'(
        SnapInteraction::InteractionTracker *this,
        char a2)
{
  SnapInteraction::InteractionTracker::~InteractionTracker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
