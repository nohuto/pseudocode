/*
 * XREFs of McGenEventWrite_EventWriteTransfer
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ
 *     ?StartTimedOperation@CTrackEvents@@UEAAJXZ
 *     ?StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z
 *     McTemplateU0jq_EventWriteTransfer
 *     McTemplateU0jz_EventWriteTransfer
 *     McTemplateU0jzqqzzz_EventWriteTransfer
 *     McTemplateU0jzzzq_EventWriteTransfer
 *     McTemplateU0qz_EventWriteTransfer
 *     McTemplateU0z_EventWriteTransfer
 *     McTemplateU0zq_EventWriteTransfer
 *     McTemplateU0zqq_EventWriteTransfer
 *     UninitializeSyncStatusCache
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

  v5 = (unsigned __int16 *)qword_180822FA8;
  v6 = 0;
  if ( qword_180822FA8 )
  {
    UserData->Ptr = qword_180822FA8;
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
  return EventWriteTransfer(Microsoft_Windows_Shell_Core_Provider_Context, a2, 0LL, 0LL, UserDataCount, UserData);
}
