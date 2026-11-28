/*
 * XREFs of McTemplateU0zxqzz_EventWriteTransfer @ 0x1801D90F4
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D726C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

ULONG McTemplateU0zxqzz_EventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, ...)
{
  const wchar_t *v3; // r9
  __int64 v4; // rax
  const wchar_t *v6; // rdx
  int v7; // r10d
  __int64 v8; // rcx
  int v9; // r11d
  __int64 v10; // rcx
  __int64 v11; // r8
  bool v12; // zf
  _BYTE v14[16]; // [rsp+30h] [rbp-41h] BYREF
  const wchar_t *v15; // [rsp+40h] [rbp-31h]
  int v16; // [rsp+48h] [rbp-29h]
  int v17; // [rsp+4Ch] [rbp-25h]
  va_list v18; // [rsp+50h] [rbp-21h]
  __int64 v19; // [rsp+58h] [rbp-19h]
  va_list v20; // [rsp+60h] [rbp-11h]
  __int64 v21; // [rsp+68h] [rbp-9h]
  const wchar_t *v22; // [rsp+70h] [rbp-1h]
  int v23; // [rsp+78h] [rbp+7h]
  int v24; // [rsp+7Ch] [rbp+Bh]
  const wchar_t *v25; // [rsp+80h] [rbp+Fh]
  int v26; // [rsp+88h] [rbp+17h]
  int v27; // [rsp+8Ch] [rbp+1Bh]
  __int64 v28; // [rsp+D8h] [rbp+67h] BYREF
  va_list va; // [rsp+D8h] [rbp+67h]
  __int64 v30; // [rsp+E0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+E0h] [rbp+6Fh]
  const wchar_t *v32; // [rsp+E8h] [rbp+77h]
  const wchar_t *v33; // [rsp+F0h] [rbp+7Fh]
  va_list va2; // [rsp+F8h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v28 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v30 = va_arg(va2, _QWORD);
  v32 = va_arg(va2, const wchar_t *);
  v33 = va_arg(va2, const wchar_t *);
  v3 = v33;
  v4 = -1LL;
  v6 = v32;
  v7 = 10;
  if ( a3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v16 = v9;
  v17 = 0;
  va_copy(v18, va);
  if ( !a3 )
    a3 = L"NULL";
  v19 = 8LL;
  v15 = a3;
  va_copy(v20, va1);
  v21 = 4LL;
  if ( v32 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v32[v10] );
    v11 = (unsigned int)(2 * v10 + 2);
  }
  else
  {
    v11 = 10LL;
  }
  v23 = v11;
  v24 = 0;
  if ( !v32 )
    v6 = L"NULL";
  v22 = v6;
  v12 = v33 == 0LL;
  if ( v33 )
  {
    do
      ++v4;
    while ( v33[v4] );
    v7 = 2 * v4 + 2;
    v12 = v33 == 0LL;
  }
  if ( v12 )
    v3 = L"NULL";
  v26 = v7;
  v25 = v3;
  v27 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v11,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v14);
}
