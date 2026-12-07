/*
 * XREFs of _SystemSettings::DataModel::CNarratorAudioChannelSetting::DoGetValueAsyncWork_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@wil@@QEAA@XZ
 */

void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::DoGetValueAsyncWork_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  wil::unique_call<void (*)(void),&void CoUninitialize(void),1>::~unique_call<void (*)(void),&void CoUninitialize(void),1>((char *)(a2 + 32));
}
