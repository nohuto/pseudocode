/*
 * XREFs of McTemplateK0jqzr1qzr3txxxxx_EtwWriteTransfer @ 0x1C0045A10
 * Callers:
 *     NtfsOnDiskFullWorker @ 0x1C01F2A30 (NtfsOnDiskFullWorker.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1qzr3txxxxx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14)
{
  _BYTE v15[16]; // [rsp+30h] [rbp-C9h] BYREF
  __int64 v16; // [rsp+40h] [rbp-B9h]
  __int64 v17; // [rsp+48h] [rbp-B1h]
  int *v18; // [rsp+50h] [rbp-A9h]
  __int64 v19; // [rsp+58h] [rbp-A1h]
  __int64 v20; // [rsp+60h] [rbp-99h]
  int v21; // [rsp+68h] [rbp-91h]
  int v22; // [rsp+6Ch] [rbp-8Dh]
  int *v23; // [rsp+70h] [rbp-89h]
  __int64 v24; // [rsp+78h] [rbp-81h]
  __int64 v25; // [rsp+80h] [rbp-79h]
  int v26; // [rsp+88h] [rbp-71h]
  int v27; // [rsp+8Ch] [rbp-6Dh]
  char *v28; // [rsp+90h] [rbp-69h]
  __int64 v29; // [rsp+98h] [rbp-61h]
  char *v30; // [rsp+A0h] [rbp-59h]
  __int64 v31; // [rsp+A8h] [rbp-51h]
  char *v32; // [rsp+B0h] [rbp-49h]
  __int64 v33; // [rsp+B8h] [rbp-41h]
  char *v34; // [rsp+C0h] [rbp-39h]
  __int64 v35; // [rsp+C8h] [rbp-31h]
  char *v36; // [rsp+D0h] [rbp-29h]
  __int64 v37; // [rsp+D8h] [rbp-21h]
  char *v38; // [rsp+E0h] [rbp-19h]
  __int64 v39; // [rsp+E8h] [rbp-11h]

  v16 = a4;
  v22 = 0;
  v18 = &a5;
  v20 = a6;
  v27 = 0;
  v21 = 2 * a5;
  v17 = 16LL;
  v23 = &a7;
  v25 = a8;
  v19 = 4LL;
  v26 = 2 * a7;
  v28 = &a9;
  v30 = &a10;
  v32 = &a11;
  v34 = &a12;
  v36 = &a13;
  v38 = &a14;
  v24 = 4LL;
  v29 = 4LL;
  v31 = 8LL;
  v33 = 8LL;
  v35 = 8LL;
  v37 = 8LL;
  v39 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_DISK_FULL,
           a3,
           0xCu,
           (PEVENT_DATA_DESCRIPTOR)v15);
}
