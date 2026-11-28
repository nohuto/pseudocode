/*
 * XREFs of sub_1800F0570 @ 0x1800F0570
 * Callers:
 *     sub_1800EACD8 @ 0x1800EACD8 (sub_1800EACD8.c)
 *     sub_1800EAD60 @ 0x1800EAD60 (sub_1800EAD60.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_180068348 @ 0x180068348 (sub_180068348.c)
 */

void __fastcall sub_1800F0570(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  char v5; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]

  v2 = *a1;
  if ( *a1 )
  {
    v5 = 0;
    LastError = GetLastError();
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    sub_180068348((__int64)&v5);
  }
  *a1 = a2;
}
