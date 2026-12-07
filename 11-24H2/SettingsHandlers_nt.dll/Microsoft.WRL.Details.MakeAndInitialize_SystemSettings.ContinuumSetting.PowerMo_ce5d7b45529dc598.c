/*
 * XREFs of ??$MakeAndInitialize@VPowerMode@ContinuumSetting@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVPowerMode@ContinuumSetting@SystemSettings@@@Z
 * Callers:
 *     ?CreateInstance@PowerMode@ContinuumSetting@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ??0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@PowerMode@ContinuumSetting@SystemSettings@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::ContinuumSetting::PowerMode,SystemSettings::ContinuumSetting::PowerMode,>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rax
  int v3; // edi
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(256LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v6 = v2;
  if ( v2 )
  {
    v8 = v2;
    v4 = SystemSettings::ContinuumSetting::PowerMode::PowerMode(v2);
    v6 = v4;
    v7 = 0LL;
    v3 = SystemSettings::ContinuumSetting::PowerMode::RuntimeClassInitialize((SystemSettings::ContinuumSetting::PowerMode *)v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
      {
        (*((void (__fastcall **)(RTL_SRWLOCK *))v4->Ptr + 1))(v4);
      }
      *a1 = v4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      v3 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v7);
  return (unsigned int)v3;
}
