/*
 * XREFs of ??$Make@VCAutoplayDeviceHandler@DataModel@SystemSettings@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutoplayDeviceHandler@DataModel@SystemSettings@@@12@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 * Callers:
 *     ?GetValue@CAutoplayKnownDevices@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CAutoplayDeviceHandler **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAutoplayDeviceHandler,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        SystemSettings::DataModel::CAutoplayDeviceHandler **a1,
        const unsigned __int16 **a2)
{
  void *v4; // rax
  SystemSettings::DataModel::CAutoplayDeviceHandler *v5; // rdi
  void *v7; // [rsp+50h] [rbp+18h] BYREF
  void *v8; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(224LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  v8 = v4;
  if ( v4 )
  {
    v5 = SystemSettings::DataModel::CAutoplayDeviceHandler::CAutoplayDeviceHandler(
           (SystemSettings::DataModel::CAutoplayDeviceHandler *)v4,
           *a2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CAutoplayDeviceHandler *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v5;
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v7);
  return a1;
}
