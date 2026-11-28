/*
 * XREFs of ??$MakeAndInitialize@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z @ 0x1801DF1E8
 * Callers:
 *     ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E1510 (-GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHST.c)
 *     ?GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E22D0 (-GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?Attach@?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z @ 0x1801E0880 (-Attach@-$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microso.c)
 *     ??0CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801E6E50 (--0CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,SystemSettings::RadialControllerSettings::CCustomAppToolCollection,>(
        _QWORD *a1)
{
  unsigned int v2; // edi
  void *v3; // rax
  __int64 v4; // rax
  void *v5; // rbx
  void *v7; // [rsp+40h] [rbp+8h] BYREF
  void *v8; // [rsp+48h] [rbp+10h] BYREF
  void *v9; // [rsp+50h] [rbp+18h]

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  v7 = v3;
  if ( v3 )
  {
    v9 = v3;
    v4 = SystemSettings::RadialControllerSettings::CCustomAppToolCollection::CCustomAppToolCollection((SystemSettings::RadialControllerSettings::CCustomAppToolCollection *)v3);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::CCustomAppToolCollection>::Attach(&v7, v4);
    v8 = 0LL;
    v5 = v7;
    if ( v7 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 8LL))(v7);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v8);
  return v2;
}
