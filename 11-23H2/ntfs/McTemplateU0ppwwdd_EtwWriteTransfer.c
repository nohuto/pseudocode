/*
 * XREFs of McTemplateU0ppwwdd_EtwWriteTransfer @ 0x1C004C294
 * Callers:
 *     NtfsCheckValidAttributeAccess @ 0x1C0107780 (NtfsCheckValidAttributeAccess.c)
 *     NtfsLockVolume @ 0x1C017AB64 (NtfsLockVolume.c)
 *     NtfsSetExtendedDasdIo @ 0x1C018881C (NtfsSetExtendedDasdIo.c)
 *     NtfsCommonDeviceControl @ 0x1C021A450 (NtfsCommonDeviceControl.c)
 *     NtfsCreateUsnJournal @ 0x1C022DC74 (NtfsCreateUsnJournal.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C022FF60 (NtfsFindFilesOwnedBySid.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0ppwwdd_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-79h] BYREF
  va_list v4; // [rsp+40h] [rbp-69h]
  __int64 v5; // [rsp+48h] [rbp-61h]
  va_list v6; // [rsp+50h] [rbp-59h]
  __int64 v7; // [rsp+58h] [rbp-51h]
  _DWORD *v8; // [rsp+60h] [rbp-49h]
  __int64 v9; // [rsp+68h] [rbp-41h]
  __int64 v10; // [rsp+70h] [rbp-39h]
  _DWORD v11[2]; // [rsp+78h] [rbp-31h] BYREF
  _DWORD *v12; // [rsp+80h] [rbp-29h]
  __int64 v13; // [rsp+88h] [rbp-21h]
  __int64 v14; // [rsp+90h] [rbp-19h]
  _DWORD v15[2]; // [rsp+98h] [rbp-11h] BYREF
  va_list v16; // [rsp+A0h] [rbp-9h]
  __int64 v17; // [rsp+A8h] [rbp-1h]
  va_list v18; // [rsp+B0h] [rbp+7h]
  __int64 v19; // [rsp+B8h] [rbp+Fh]
  __int64 v20; // [rsp+F0h] [rbp+47h] BYREF
  va_list va; // [rsp+F0h] [rbp+47h]
  __int64 v22; // [rsp+F8h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+F8h] [rbp+4Fh]
  __int64 v24; // [rsp+100h] [rbp+57h]
  __int64 v25; // [rsp+108h] [rbp+5Fh]
  __int64 v26; // [rsp+110h] [rbp+67h]
  __int64 v27; // [rsp+118h] [rbp+6Fh]
  __int64 v28; // [rsp+120h] [rbp+77h] BYREF
  va_list va2; // [rsp+120h] [rbp+77h]
  va_list va3; // [rsp+128h] [rbp+7Fh] BYREF

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v20 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD);
  v24 = va_arg(va2, _QWORD);
  v25 = va_arg(va2, _QWORD);
  v26 = va_arg(va2, _QWORD);
  v27 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v28 = va_arg(va3, _QWORD);
  v5 = 8LL;
  v7 = 8LL;
  va_copy(v4, va);
  v9 = 2LL;
  va_copy(v6, va1);
  v11[1] = 0;
  v8 = v11;
  v10 = v25;
  v13 = 2LL;
  v11[0] = (unsigned __int16)(2 * v24);
  v12 = v15;
  v14 = v27;
  v15[1] = 0;
  v15[0] = (unsigned __int16)(2 * v26);
  va_copy(v16, va2);
  va_copy(v18, va3);
  v17 = 4LL;
  v19 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)v3);
}
