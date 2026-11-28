/*
 * XREFs of TxfKtmNotificationExceptionFilter @ 0x1C0069E20
 * Callers:
 *     TxfKtmNotification @ 0x1C002CEB0 (TxfKtmNotification.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     McTemplateU0spjd_EtwWriteTransfer @ 0x1C0061E90 (McTemplateU0spjd_EtwWriteTransfer.c)
 */

__int64 __fastcall TxfKtmNotificationExceptionFilter(__int64 a1, unsigned int **a2, __int64 a3)
{
  unsigned int v5; // [rsp+28h] [rbp-10h]

  if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000000) != 0 )
  {
    v5 = **a2;
    McTemplateU0spjd_EtwWriteTransfer(a3 + 672, &txftrans_c6146, "TxfKtmNotificationExceptionFilter", a3, a3 + 672, v5);
  }
  return NtfsExceptionFilter(0LL, a2);
}
