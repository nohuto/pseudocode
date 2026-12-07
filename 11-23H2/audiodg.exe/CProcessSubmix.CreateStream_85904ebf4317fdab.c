/*
 * XREFs of ?CreateStream@CProcessSubmix@@WBA@EAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateStream@CProcessSubmix@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 */

__int64 __fastcall CProcessSubmix::CreateStream(
        __int64 a1,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a2,
        _RTL_CRITICAL_SECTION *a3,
        struct SYSTEM_AUDIO_STREAM *a4)
{
  return CProcessSubmix::CreateStream((CProcessSubmix *)(a1 - 16), a2, a3, a4);
}
