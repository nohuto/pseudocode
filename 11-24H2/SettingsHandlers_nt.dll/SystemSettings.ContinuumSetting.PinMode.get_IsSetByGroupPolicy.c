/*
 * XREFs of ?get_IsSetByGroupPolicy@PinMode@ContinuumSetting@SystemSettings@@EEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PinMode::get_IsSetByGroupPolicy(
        SystemSettings::ContinuumSetting::PinMode *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rdi

  v2 = (_DWORD *)((char *)this + 316);
  *((_BYTE *)this + 313) = 0;
  if ( (int)PolicyManager_GetPolicyInt(
              (__int64)L"WirelessDisplay",
              (__int64)L"RequirePinForPairing",
              (__int64)this + 316) >= 0
    && (unsigned int)(*v2 - 1) <= 1 )
  {
    *((_BYTE *)this + 313) = 1;
  }
  *a2 = *((_BYTE *)this + 313);
  return 0LL;
}
