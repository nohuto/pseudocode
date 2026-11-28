/*
 * XREFs of TxfKtmNotificationExceptionFilter @ 0x1C0066B30
 * Callers:
 *     TxfKtmNotification @ 0x1C002F030 (TxfKtmNotification.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     McTemplateU0spjd_EtwWriteTransfer @ 0x1C005EB3C (McTemplateU0spjd_EtwWriteTransfer.c)
 */

__int64 __fastcall TxfKtmNotificationExceptionFilter(__int64 a1, unsigned __int32 **a2, __int64 a3)
{
  unsigned __int32 v5; // [rsp+28h] [rbp-10h]

  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
  {
    v5 = **a2;
    McTemplateU0spjd_EtwWriteTransfer(a3 + 672, &txftrans_c6146, "TxfKtmNotificationExceptionFilter", a3, a3 + 672, v5);
  }
  return NtfsExceptionFilter(0LL, a2);
}
