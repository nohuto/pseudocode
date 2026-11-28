/*
 * XREFs of NtfsTelemetrySurpriseRemoveEvent @ 0x1C0267E70
 * Callers:
 *     NtfsPerformSurpriseRemoval @ 0x1C024786C (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

void NtfsTelemetrySurpriseRemoveEvent()
{
  __int64 v0; // r9
  int v1; // [rsp+30h] [rbp-39h] BYREF
  __int64 v2; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v3[32]; // [rsp+40h] [rbp-29h] BYREF
  __int64 *v4; // [rsp+60h] [rbp-9h]
  __int64 v5; // [rsp+68h] [rbp-1h]
  __int64 v6; // [rsp+70h] [rbp+7h]
  __int64 v7; // [rsp+78h] [rbp+Fh]
  int *v8; // [rsp+80h] [rbp+17h]
  __int64 v9; // [rsp+88h] [rbp+1Fh]
  __int64 v10; // [rsp+90h] [rbp+27h]
  __int64 v11; // [rsp+98h] [rbp+2Fh]
  __int64 v12; // [rsp+A0h] [rbp+37h]
  __int64 v13; // [rsp+A8h] [rbp+3Fh]

  if ( (unsigned int)dword_1C00A30C8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C00A30C8, 0x400000000000LL) )
    {
      v2 = 0x1000000LL;
      v4 = &v2;
      v5 = 8LL;
      v6 = v0 + 7888;
      v1 = *(_DWORD *)(v0 + 8600);
      v8 = &v1;
      v10 = v0 + 8576;
      v12 = v0 + 8592;
      v7 = 16LL;
      v9 = 4LL;
      v11 = 16LL;
      v13 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A30C8,
        (unsigned __int8 *)dword_1C007AC90,
        0LL,
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v3);
    }
  }
}
