/*
 * XREFs of McGenEventWrite_EtwEventWriteTransfer
 * Callers:
 *     ?CreateDeviceEndpointInstance@CEndpointInstance@@SAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?InputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 *     ?OutputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 *     ?SetDeadlineForNextProcessingPass@CAudioPump@@AEAAXXZ
 *     ?SignalWorkCompleted@CAudioPump@@AEAAXXZ
 *     ?SignalWorkStarted@CAudioPump@@AEAAXXZ
 *     ?UpdateProcessingStart@CAudioPump@@AEAA_JXZ
 *     ?Yield@CAudioPump@@AEAA?AW4TEventType@1@PEA_K@Z
 *     McTemplateU0jjt_EtwEventWriteTransfer
 *     McTemplateU0p_EtwEventWriteTransfer
 *     McTemplateU0pi_EtwEventWriteTransfer
 *     McTemplateU0pq_EtwEventWriteTransfer
 *     McTemplateU0pqit_EtwEventWriteTransfer
 *     McTemplateU0pqq_EtwEventWriteTransfer
 *     McTemplateU0pqqq_EtwEventWriteTransfer
 *     McTemplateU0pqtqqqq_EtwEventWriteTransfer
 *     McTemplateU0pqx_EtwEventWriteTransfer
 *     McTemplateU0pxx_EtwEventWriteTransfer
 *     McTemplateU0q_EtwEventWriteTransfer
 *     McTemplateU0qq_EtwEventWriteTransfer
 *     McTemplateU0zq_EtwEventWriteTransfer
 *     wil::details::lambda_call__lambda_c4caed3be45ce0cab0a0653718606fef___::_lambda_call__lambda_c4caed3be45ce0cab0a0653718606fef___
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EtwEventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r8
  int v6; // eax
  ULONG v7; // r8d

  v5 = (unsigned __int16 *)qword_1400C33E8;
  if ( qword_1400C33E8 )
  {
    UserData->Ptr = qword_1400C33E8;
    v6 = 2;
    v7 = *v5;
  }
  else
  {
    v6 = 0;
    UserData->Ptr = 0LL;
    v7 = 0;
  }
  UserData->Size = v7;
  UserData->Reserved = v6;
  return EtwEventWriteTransfer(AUDIO_EVENT_PROVIDER_Context, a2, 0LL, 0LL, UserDataCount, UserData);
}
