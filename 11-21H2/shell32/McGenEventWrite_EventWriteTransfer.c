/*
 * XREFs of McGenEventWrite_EventWriteTransfer @ 0x180591A44
 * Callers:
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x180028A78 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x180029208 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 *     UninitializeSyncStatusCache @ 0x1800CDBEC (UninitializeSyncStatusCache.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180590CC0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18059662C (McTemplateU0z_EventWriteTransfer.c)
 *     ?StartTimedOperation@CTrackEvents@@UEAAJXZ @ 0x1805A0060 (-StartTimedOperation@CTrackEvents@@UEAAJXZ.c)
 *     ?StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z @ 0x1805A0120 (-StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z.c)
 *     McTemplateU0zqq_EventWriteTransfer @ 0x1805A02A4 (McTemplateU0zqq_EventWriteTransfer.c)
 *     McTemplateU0qz_EventWriteTransfer @ 0x1805E7AA0 (McTemplateU0qz_EventWriteTransfer.c)
 *     McTemplateU0jq_EventWriteTransfer @ 0x1805EF3F0 (McTemplateU0jq_EventWriteTransfer.c)
 *     McTemplateU0jz_EventWriteTransfer @ 0x1805EF45C (McTemplateU0jz_EventWriteTransfer.c)
 *     McTemplateU0jzqqzzz_EventWriteTransfer @ 0x1805EF4F0 (McTemplateU0jzqqzzz_EventWriteTransfer.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1805EFFA8 (McTemplateU0zq_EventWriteTransfer.c)
 *     McTemplateU0jzzzq_EventWriteTransfer @ 0x1805F0544 (McTemplateU0jzzzq_EventWriteTransfer.c)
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
  int v7; // r8d

  v5 = (unsigned __int16 *)qword_1807546A8;
  v6 = 0;
  if ( qword_1807546A8 )
  {
    *(_QWORD *)UserData = qword_1807546A8;
    v6 = 2;
    v7 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v7 = 0;
  }
  *((_DWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 3) = v6;
  return EventWriteTransfer(Microsoft_Windows_Shell_Core_Provider_Context, a2, 0LL, 0LL, UserDataCount, UserData);
}
