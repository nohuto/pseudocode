/*
 * XREFs of ??_EEnterpriseChromeServiceProvider@@UEAAPEAXI@Z
 * Callers:
 *     ??_EEnterpriseChromeServiceProvider@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1EnterpriseChromeServiceProvider@@UEAA@XZ
 */

EnterpriseChromeServiceProvider *__fastcall EnterpriseChromeServiceProvider::`vector deleting destructor'(
        EnterpriseChromeServiceProvider *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  EnterpriseChromeServiceProvider::~EnterpriseChromeServiceProvider(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
