/*
 * XREFs of ??_GBroadcastDVRComponent@@UEAAPEAXI@Z
 * Callers:
 *     ??_EBroadcastDVRComponent@@WDI@EAAPEAXI@Z
 * Callees:
 *     ??1BroadcastDVRComponent@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

BroadcastDVRComponent *__fastcall BroadcastDVRComponent::`scalar deleting destructor'(
        BroadcastDVRComponent *this,
        char a2)
{
  BroadcastDVRComponent::~BroadcastDVRComponent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
