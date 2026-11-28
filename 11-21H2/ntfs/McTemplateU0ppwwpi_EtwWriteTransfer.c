/*
 * XREFs of McTemplateU0ppwwpi_EtwWriteTransfer @ 0x1C004FE84
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0030D38 (NtfsUpgradeFileSecurity.c)
 *     NtfsCheckFileForDelete @ 0x1C00FF3A4 (NtfsCheckFileForDelete.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0ppwwpi_EtwWriteTransfer(
        _DWORD a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        ...)
{
  _BYTE v9[16]; // [rsp+30h] [rbp-79h] BYREF
  __int64 *v10; // [rsp+40h] [rbp-69h]
  __int64 v11; // [rsp+48h] [rbp-61h]
  __int64 *v12; // [rsp+50h] [rbp-59h]
  __int64 v13; // [rsp+58h] [rbp-51h]
  _DWORD *v14; // [rsp+60h] [rbp-49h]
  __int64 v15; // [rsp+68h] [rbp-41h]
  __int64 v16; // [rsp+70h] [rbp-39h]
  _DWORD v17[2]; // [rsp+78h] [rbp-31h] BYREF
  _DWORD *v18; // [rsp+80h] [rbp-29h]
  __int64 v19; // [rsp+88h] [rbp-21h]
  __int64 v20; // [rsp+90h] [rbp-19h]
  _DWORD v21[2]; // [rsp+98h] [rbp-11h] BYREF
  va_list v22; // [rsp+A0h] [rbp-9h]
  __int64 v23; // [rsp+A8h] [rbp-1h]
  va_list v24; // [rsp+B0h] [rbp+7h]
  __int64 v25; // [rsp+B8h] [rbp+Fh]
  __int64 v26; // [rsp+F0h] [rbp+47h] BYREF
  __int64 v27; // [rsp+F8h] [rbp+4Fh] BYREF
  __int64 v28; // [rsp+120h] [rbp+77h] BYREF
  va_list va; // [rsp+120h] [rbp+77h]
  va_list va1; // [rsp+128h] [rbp+7Fh] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v28 = va_arg(va1, _QWORD);
  v27 = a4;
  v26 = a3;
  v11 = 8LL;
  v13 = 8LL;
  v10 = &v26;
  v15 = 2LL;
  v12 = &v27;
  v17[1] = 0;
  v14 = v17;
  v16 = a6;
  v19 = 2LL;
  v17[0] = (unsigned __int16)(2 * a5);
  v18 = v21;
  v20 = a8;
  v21[1] = 0;
  v21[0] = (unsigned __int16)(2 * a7);
  va_copy(v22, va);
  va_copy(v24, va1);
  v23 = 8LL;
  v25 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)v9);
}
