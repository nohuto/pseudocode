/*
 * XREFs of McTemplateK0jqzr1tqsqzr6xxqd_EtwWriteTransfer @ 0x1C004BD7C
 * Callers:
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C021AAE0 (NtfsWriteBadClusterHotFixEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1tqsqzr6xxqd_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        const char *a9,
        int a10,
        __int64 a11,
        char a12,
        char a13,
        char a14,
        char a15)
{
  const char *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  _BYTE v19[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int64 v21; // [rsp+48h] [rbp-B8h]
  int *v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-A0h]
  int v25; // [rsp+68h] [rbp-98h]
  int v26; // [rsp+6Ch] [rbp-94h]
  char *v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  char *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  const char *v31; // [rsp+90h] [rbp-70h]
  int v32; // [rsp+98h] [rbp-68h]
  int v33; // [rsp+9Ch] [rbp-64h]
  int *v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  int v37; // [rsp+B8h] [rbp-48h]
  int v38; // [rsp+BCh] [rbp-44h]
  char *v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  char *v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  char *v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  char *v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]

  v15 = a9;
  v22 = &a5;
  v24 = a6;
  v20 = a4;
  v25 = 2 * a5;
  v27 = &a7;
  v29 = &a8;
  v21 = 16LL;
  v23 = 4LL;
  v26 = 0;
  v28 = 4LL;
  v30 = 4LL;
  if ( a9 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( a9[v16] );
    v17 = v16 + 1;
  }
  else
  {
    v17 = 5;
  }
  v32 = v17;
  v33 = 0;
  v35 = 4LL;
  v34 = &a10;
  if ( !a9 )
    v15 = "NULL";
  v36 = a11;
  v31 = v15;
  v37 = 2 * a10;
  v38 = 0;
  v39 = &a12;
  v41 = &a13;
  v43 = &a14;
  v45 = &a15;
  v40 = 8LL;
  v42 = 8LL;
  v44 = 4LL;
  v46 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_BAD_CLUSTER_HOT_FIX,
           0LL,
           0xDu,
           (PEVENT_DATA_DESCRIPTOR)v19);
}
