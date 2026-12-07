/*
 * XREFs of ??_EStoreFrontHelper@@UEAAPEAXI@Z
 * Callers:
 *     ??_EStoreFrontHelper@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1StoreFrontHelper@@UEAA@XZ
 */

StoreFrontHelper *__fastcall StoreFrontHelper::`vector deleting destructor'(
        StoreFrontHelper *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  StoreFrontHelper::~StoreFrontHelper(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
