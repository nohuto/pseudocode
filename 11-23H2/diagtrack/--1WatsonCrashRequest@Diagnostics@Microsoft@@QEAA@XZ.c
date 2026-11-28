/*
 * XREFs of ??1WatsonCrashRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x180211DFC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UWatsonCrashRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180213A80 (-_Destroy@-$_Ref_count_obj2@UWatsonCrashRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1?$unique_ptr@VFileWrapStream@Diagnostics@Microsoft@@U?$default_delete@VFileWrapStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180209484 (--1-$unique_ptr@VFileWrapStream@Diagnostics@Microsoft@@U-$default_delete@VFileWrapStream@Diagnos.c)
 */

void __fastcall Microsoft::Diagnostics::WatsonCrashRequest::~WatsonCrashRequest(
        Microsoft::Diagnostics::WatsonCrashRequest *this,
        unsigned int a2)
{
  std::unique_ptr<Microsoft::Diagnostics::FileWrapStream>::~unique_ptr<Microsoft::Diagnostics::FileWrapStream>(
    (Microsoft::Diagnostics::FileWrapStream **)this + 6,
    a2);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::WatsonCrashRequest *)((char *)this + 8));
}
