/*
 * XREFs of ??1?$ComPtr@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180076E54
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting__::_1_::dtor$0 @ 0x1802B72FB (_Microsoft--WRL--Details--Make_SystemSettings--RadialControllerSettings--RadialControllerCustomi.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport>::~ComPtr<SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(result + 32) + 16LL))(result + 32);
  }
  return result;
}
