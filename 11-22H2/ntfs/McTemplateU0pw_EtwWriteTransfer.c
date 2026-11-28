/*
 * XREFs of McTemplateU0pw_EtwWriteTransfer @ 0x1C003DD94
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x1C00DB780 (NtfsFindPrefixHashEntry.c)
 *     NtfsRepairCopiesInternal @ 0x1C023C688 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C023EAA4 (NtfsScrubDataInternal.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0pw_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        __int16 a4,
        __int64 a5)
{
  _BYTE v6[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v7; // [rsp+40h] [rbp-40h]
  __int64 v8; // [rsp+48h] [rbp-38h]
  _DWORD *v9; // [rsp+50h] [rbp-30h]
  __int64 v10; // [rsp+58h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-20h]
  _DWORD v12[2]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+20h] BYREF

  v13 = a3;
  v8 = 8LL;
  v12[1] = 0;
  v10 = 2LL;
  v7 = &v13;
  v9 = v12;
  v11 = a5;
  v12[0] = (unsigned __int16)(2 * a4);
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v6);
}
