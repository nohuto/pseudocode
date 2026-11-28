/*
 * XREFs of ?OnSingletonInit@CAppListHelper@StorageSenseHandlers@SystemSettings@@MEAAJXZ @ 0x180288070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppPackageList@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x1802857C4 (--0CAppPackageList@StorageSenseHandlers@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::OnSingletonInit(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this)
{
  void *v2; // rax
  SystemSettings::StorageSenseHandlers::CAppPackageList *v3; // rdi
  void *v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  *((_BYTE *)this + 336) = 0;
  v2 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  v3 = 0LL;
  if ( v2 )
  {
    v3 = SystemSettings::StorageSenseHandlers::CAppPackageList::CAppPackageList((SystemSettings::StorageSenseHandlers::CAppPackageList *)v2);
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  v6 = 0LL;
  v5 = (void *)*((_QWORD *)this + 33);
  *((_QWORD *)this + 33) = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return *((_QWORD *)this + 33) == 0LL ? 0x8007000E : 0;
}
