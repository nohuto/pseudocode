/*
 * XREFs of ?PopulatePayloadReport@InkDeviceParser@@SAJPEAU_HIDP_PREPARSED_DATA@@PEBUUsageValueInfo@@PEBXKPEAXK@Z
 * Callers:
 *     ?CreateAndSendSuperWetInkPayloadForCommand@InkDevice@@EEAAJW4INK_FEEDBACK_COMMAND@@PEBXIM@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall InkDeviceParser::PopulatePayloadReport(
        struct _HIDP_PREPARSED_DATA *a1,
        const struct UsageValueInfo *a2,
        CHAR *a3,
        __int64 a4,
        CHAR *a5,
        ULONG ReportLength)
{
  NTSTATUS v6; // eax
  unsigned __int32 v7; // ebx
  NTSTATUS v9; // [rsp+50h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+58h] [rbp-40h] BYREF
  NTSTATUS *v11; // [rsp+78h] [rbp-20h]
  int v12; // [rsp+80h] [rbp-18h]
  int v13; // [rsp+84h] [rbp-14h]

  *a5 = *((_BYTE *)a2 + 6);
  v6 = HidP_SetUsageValueArray(
         HidP_Output,
         *((_WORD *)a2 + 2),
         *((_WORD *)a2 + 5),
         *((_WORD *)a2 + 30),
         a3,
         0x48u,
         a1,
         a5,
         ReportLength);
  v7 = v6;
  if ( v6 < 0 && (unsigned int)dword_1C035A0A8 > 2 )
  {
    v13 = 0;
    v9 = v6;
    v12 = 4;
    v11 = &v9;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C035A0A8, (unsigned __int8 *)dword_1C0321886, 0LL, 0LL, 3u, &v10);
  }
  return v7;
}
