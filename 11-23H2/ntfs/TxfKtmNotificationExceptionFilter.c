/*
 * XREFs of TxfKtmNotificationExceptionFilter @ 0x1C0069E60
 * Callers:
 *     TxfKtmNotification @ 0x1C002CEC0 (TxfKtmNotification.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     McTemplateU0spjd_EtwWriteTransfer @ 0x1C0061ED0 (McTemplateU0spjd_EtwWriteTransfer.c)
 */

__int64 __fastcall TxfKtmNotificationExceptionFilter(__int64 a1, unsigned int **a2, __int64 a3)
{
  unsigned int v5; // [rsp+28h] [rbp-10h]

  if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
  {
    v5 = **a2;
    McTemplateU0spjd_EtwWriteTransfer(a3 + 672, &txftrans_c6146, "TxfKtmNotificationExceptionFilter", a3, a3 + 672, v5);
  }
  return NtfsExceptionFilter(0LL, a2);
}
