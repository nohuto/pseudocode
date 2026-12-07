/*
 * XREFs of McTemplateK0uqqq_EtwWriteTransfer
 * Callers:
 *     Bulk_TransferData_Initialize
 *     Control_TransferData_Initialize
 *     Control_WdfEvtIoDefault
 *     Isoch_TransferData_Initialize
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0uqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-68h] BYREF
  char *v9; // [rsp+40h] [rbp-58h]
  __int64 v10; // [rsp+48h] [rbp-50h]
  __int64 *v11; // [rsp+50h] [rbp-48h]
  __int64 v12; // [rsp+58h] [rbp-40h]
  __int64 *v13; // [rsp+60h] [rbp-38h]
  __int64 v14; // [rsp+68h] [rbp-30h]
  __int64 *v15; // [rsp+70h] [rbp-28h]
  __int64 v16; // [rsp+78h] [rbp-20h]
  char v17; // [rsp+B8h] [rbp+20h] BYREF

  v17 = a4;
  v10 = 1LL;
  v9 = &v17;
  v12 = 4LL;
  v11 = &a5;
  v14 = 4LL;
  v13 = &a6;
  v15 = &a7;
  v16 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &USBXHCI_ETW_EVENT_TRANSFER_INITIALIZED_V1, a3, 5u, &v8);
}
