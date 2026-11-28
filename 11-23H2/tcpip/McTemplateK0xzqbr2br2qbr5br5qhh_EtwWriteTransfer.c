/*
 * XREFs of McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer @ 0x1C01BF0D8
 * Callers:
 *     FlpPostProcessWakePacketIndication @ 0x1C01BD300 (FlpPostProcessWakePacketIndication.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer(
        _DWORD a1,
        _DWORD a2,
        _DWORD a3,
        __int64 a4,
        const wchar_t *a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        char a12,
        ...)
{
  const wchar_t *v12; // rcx
  __int64 v13; // rax
  int v14; // edx
  _BYTE v16[16]; // [rsp+30h] [rbp-C9h] BYREF
  __int64 *v17; // [rsp+40h] [rbp-B9h]
  __int64 v18; // [rsp+48h] [rbp-B1h]
  const wchar_t *v19; // [rsp+50h] [rbp-A9h]
  int v20; // [rsp+58h] [rbp-A1h]
  int v21; // [rsp+5Ch] [rbp-9Dh]
  int *v22; // [rsp+60h] [rbp-99h]
  __int64 v23; // [rsp+68h] [rbp-91h]
  __int64 v24; // [rsp+70h] [rbp-89h]
  int v25; // [rsp+78h] [rbp-81h]
  int v26; // [rsp+7Ch] [rbp-7Dh]
  __int64 v27; // [rsp+80h] [rbp-79h]
  int v28; // [rsp+88h] [rbp-71h]
  int v29; // [rsp+8Ch] [rbp-6Dh]
  int *v30; // [rsp+90h] [rbp-69h]
  __int64 v31; // [rsp+98h] [rbp-61h]
  __int64 v32; // [rsp+A0h] [rbp-59h]
  int v33; // [rsp+A8h] [rbp-51h]
  int v34; // [rsp+ACh] [rbp-4Dh]
  __int64 v35; // [rsp+B0h] [rbp-49h]
  int v36; // [rsp+B8h] [rbp-41h]
  int v37; // [rsp+BCh] [rbp-3Dh]
  char *v38; // [rsp+C0h] [rbp-39h]
  __int64 v39; // [rsp+C8h] [rbp-31h]
  va_list v40; // [rsp+D0h] [rbp-29h]
  __int64 v41; // [rsp+D8h] [rbp-21h]
  va_list v42; // [rsp+E0h] [rbp-19h]
  __int64 v43; // [rsp+E8h] [rbp-11h]
  __int64 v44; // [rsp+128h] [rbp+2Fh] BYREF
  __int64 v45; // [rsp+170h] [rbp+77h] BYREF
  va_list va; // [rsp+170h] [rbp+77h]
  va_list va1; // [rsp+178h] [rbp+7Fh] BYREF

  va_start(va1, a12);
  va_start(va, a12);
  v45 = va_arg(va1, _QWORD);
  v44 = a4;
  v12 = a5;
  v17 = &v44;
  v18 = 8LL;
  if ( a5 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a5[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  v20 = v14;
  v21 = 0;
  if ( !a5 )
    v12 = L"NULL";
  v26 = 0;
  v19 = v12;
  v22 = &a6;
  v24 = a7;
  v27 = a8;
  v30 = &a9;
  v32 = a10;
  v35 = a11;
  v38 = &a12;
  va_copy(v40, va);
  v25 = a6;
  v28 = a6;
  va_copy(v42, va1);
  v29 = 0;
  v33 = a9;
  v34 = 0;
  v36 = a9;
  v37 = 0;
  v23 = 4LL;
  v31 = 4LL;
  v39 = 4LL;
  v41 = 2LL;
  v43 = 2LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &TCPIP_WAKE_PACKET_INDICATED_V6,
           &MICROSOFT_TCPIP_PROVIDER,
           0xCu,
           (PEVENT_DATA_DESCRIPTOR)v16);
}
