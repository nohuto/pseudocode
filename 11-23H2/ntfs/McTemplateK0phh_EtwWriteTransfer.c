/*
 * XREFs of McTemplateK0phh_EtwWriteTransfer @ 0x1C00563C8
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0phh_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6)
{
  __int64 v7; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+7h]
  __int64 v10; // [rsp+58h] [rbp+Fh]
  char *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  char *v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]

  v10 = 8LL;
  v7 = 0LL;
  v9 = &v7;
  v12 = 2LL;
  v11 = &a5;
  v14 = 2LL;
  v13 = &a6;
  return McGenEventWrite_EtwWriteTransfer(NtfsGeneralEventProvider_Context, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v8);
}
