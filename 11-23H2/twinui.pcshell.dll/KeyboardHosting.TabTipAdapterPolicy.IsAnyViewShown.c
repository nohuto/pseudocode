/*
 * XREFs of ?IsAnyViewShown@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAnyViewShownInternal@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NXZ
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::IsAnyViewShown(RTL_SRWLOCK *this, bool *a2)
{
  *a2 = KeyboardHosting::TabTipAdapterPolicy::IsAnyViewShownInternal(this - 2);
  return 0LL;
}
