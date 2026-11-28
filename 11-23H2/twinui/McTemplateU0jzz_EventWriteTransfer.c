/*
 * XREFs of McTemplateU0jzz_EventWriteTransfer @ 0x1802CAF2C
 * Callers:
 *     ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x1802CA5F0 (-StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0jzz_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5)
{
  __int64 v5; // rax
  const wchar_t *v7; // rdx
  int v8; // r10d
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // zf
  _BYTE v13[16]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+40h] [rbp-48h]
  __int64 v15; // [rsp+48h] [rbp-40h]
  const wchar_t *v16; // [rsp+50h] [rbp-38h]
  int v17; // [rsp+58h] [rbp-30h]
  int v18; // [rsp+5Ch] [rbp-2Ch]
  const wchar_t *v19; // [rsp+60h] [rbp-28h]
  int v20; // [rsp+68h] [rbp-20h]
  int v21; // [rsp+6Ch] [rbp-1Ch]

  v14 = a3;
  v5 = -1LL;
  v15 = 16LL;
  v7 = a5;
  v8 = 10;
  if ( a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a4[v9] );
    v10 = (unsigned int)(2 * v9 + 2);
  }
  else
  {
    v10 = 10LL;
  }
  v17 = v10;
  v18 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v16 = a4;
  v11 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v5;
    while ( a5[v5] );
    v8 = 2 * v5 + 2;
    v11 = a5 == 0LL;
  }
  if ( v11 )
    v7 = L"NULL";
  v20 = v8;
  v19 = v7;
  v21 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v10,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v13);
}
