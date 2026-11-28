/*
 * XREFs of McTemplateU0qq_EventWriteTransfer @ 0x18019BA74
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18019769C (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 *     ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18019B9B0 (-s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXP.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800A8DB4 (McGenEventWrite_EventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0qq_EventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3)
{
  int v4; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v5[6]; // [rsp+38h] [rbp-40h] BYREF
  int v6; // [rsp+90h] [rbp+18h] BYREF

  v6 = a3;
  v5[3] = 4LL;
  v5[2] = &v6;
  v5[5] = 4LL;
  v4 = 0;
  v5[4] = &v4;
  return McGenEventWrite_EventWriteTransfer(
           MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
           a2,
           0LL,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v5);
}
