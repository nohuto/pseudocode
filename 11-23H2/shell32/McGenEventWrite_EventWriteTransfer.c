/*
 * XREFs of McGenEventWrite_EventWriteTransfer @ 0x1801DB574
 * Callers:
 *     UninitializeSyncStatusCache @ 0x1800B91D8 (UninitializeSyncStatusCache.c)
 *     McTemplateU0zqq_EventWriteTransfer @ 0x1801DCFD0 (McTemplateU0zqq_EventWriteTransfer.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18063EF80 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?StartTimedOperation@CTrackEvents@@UEAAJXZ @ 0x18064B4E0 (-StartTimedOperation@CTrackEvents@@UEAAJXZ.c)
 *     ?StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z @ 0x18064B5A0 (-StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18064E4BC (McTemplateU0z_EventWriteTransfer.c)
 *     McTemplateU0qz_EventWriteTransfer @ 0x180694A10 (McTemplateU0qz_EventWriteTransfer.c)
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x18069CCD0 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x18069DF44 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 *     McTemplateU0jq_EventWriteTransfer @ 0x18069E6F8 (McTemplateU0jq_EventWriteTransfer.c)
 *     McTemplateU0jz_EventWriteTransfer @ 0x18069E764 (McTemplateU0jz_EventWriteTransfer.c)
 *     McTemplateU0jzqqzzz_EventWriteTransfer @ 0x18069E7F8 (McTemplateU0jzqqzzz_EventWriteTransfer.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1806A0298 (McTemplateU0zq_EventWriteTransfer.c)
 *     McTemplateU0jzzzq_EventWriteTransfer @ 0x1806A1174 (McTemplateU0jzzzq_EventWriteTransfer.c)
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

  v5 = (unsigned __int16 *)qword_180822FA8;
  v6 = 0;
  if ( qword_180822FA8 )
  {
    *(_QWORD *)UserData = qword_180822FA8;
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
