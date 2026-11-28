/*
 * XREFs of ??_EEnterpriseData@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E4980
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1EnterpriseData@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E4278 (--1EnterpriseData@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::EnterpriseData *__fastcall Microsoft::Diagnostics::EnterpriseData::`vector deleting destructor'(
        Microsoft::Diagnostics::EnterpriseData *this,
        struct wil::details::wnf_subscription_state_base *a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = (char)a2;
  Microsoft::Diagnostics::EnterpriseData::~EnterpriseData(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
