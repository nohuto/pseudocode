/*
 * XREFs of wil::details::lambda_call__lambda_f709ffcc2f89bfe7a31af6892892e071___::_lambda_call__lambda_f709ffcc2f89bfe7a31af6892892e071___
 * Callers:
 *     ?Initialize@CSystemAudioDeviceOffloadGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ?AEWMILOG_PERFORMANCE@@YAXKPEAXEE_K1@Z
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_f709ffcc2f89bfe7a31af6892892e071___::_lambda_call__lambda_f709ffcc2f89bfe7a31af6892892e071___(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    AEWMILOG_PERFORMANCE(a1, a2, a3, 10);
    PublishDeviceGraphWnfState(v4, v3);
  }
}
