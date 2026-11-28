/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry__::_1_::dtor$0 @ 0x1802776A5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180034550 (--1-$ComPtr@VCBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@QEAA@X.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleInstalledDeviceSetting>::~ComPtr<SystemSettings::Accessibility::CBrailleInstalledDeviceSetting>();
  }
  return result;
}
