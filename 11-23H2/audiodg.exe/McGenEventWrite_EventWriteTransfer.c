/*
 * XREFs of McGenEventWrite_EventWriteTransfer
 * Callers:
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pq_EventWriteTransfer
 *     McTemplateU0pqp_EventWriteTransfer
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 *     McTemplateU0pqqq_EventWriteTransfer
 *     McTemplateU0pqqqq_EventWriteTransfer
 *     McTemplateU0pqqqx_EventWriteTransfer
 *     McTemplateU0pqqx_EventWriteTransfer
 *     McTemplateU0pqqxxxx_EventWriteTransfer
 *     McTemplateU0pqx_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 *     McTemplateU0pqxxxx_EventWriteTransfer
 *     McTemplateU0pqxxxxffff_EventWriteTransfer
 *     McTemplateU0pqxxxxx_EventWriteTransfer
 *     McTemplateU0pxqxq_EventWriteTransfer
 *     McTemplateU0pxxq_EventWriteTransfer
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r8
  int v6; // eax
  ULONG v7; // r8d

  v5 = (unsigned __int16 *)qword_1400CF048;
  v6 = 0;
  if ( qword_1400CF048 )
  {
    UserData->Ptr = qword_1400CF048;
    v6 = 2;
    v7 = *v5;
  }
  else
  {
    UserData->Ptr = 0LL;
    v7 = 0;
  }
  UserData->Size = v7;
  UserData->Reserved = v6;
  return EventWriteTransfer(AUDIO_EVENT_PROVIDER_Context, a2, 0LL, 0LL, UserDataCount, UserData);
}
