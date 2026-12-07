/*
 * XREFs of ??$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,IInspectable,>(
        _QWORD *a1)
{
  void *v2; // rax
  unsigned int v3; // edi
  HSTRING *v4; // rax
  __int64 v5; // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF
  void *v9; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v2 = operator new(296LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))v2;
  if ( v2 )
  {
    v9 = v2;
    v4 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::CDevicesRadialControllerCustomTool((HSTRING *)v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool>::Attach(
      (__int64 *)&v7,
      (__int64)v4);
    v8 = 0LL;
    v5 = (__int64)v7;
    v3 = (**v7)(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v8);
  return v3;
}
