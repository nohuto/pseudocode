/*
 * XREFs of McTemplateK0ppz_EtwWriteTransfer @ 0x1C000C764
 * Callers:
 *     Etw_UcxDeviceRundown @ 0x1C00046B0 (Etw_UcxDeviceRundown.c)
 *     Etw_UcxRootHubInitiatingWake @ 0x1C000C720 (Etw_UcxRootHubInitiatingWake.c)
 *     RootHub_EvtCleanupCallback @ 0x1C0015090 (RootHub_EvtCleanupCallback.c)
 *     _UcxRootHubCreate @ 0x1C00178B0 (_UcxRootHubCreate.c)
 *     Etw_UcxRootHubPrepare @ 0x1C0021B30 (Etw_UcxRootHubPrepare.c)
 *     Etw_UcxRootHubRelease @ 0x1C0021D10 (Etw_UcxRootHubRelease.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0006D40 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0ppz_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  const wchar_t *v3; // rcx
  int v5; // edx
  __int64 v7; // rax
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-50h] BYREF
  va_list v9; // [rsp+40h] [rbp-40h]
  __int64 v10; // [rsp+48h] [rbp-38h]
  va_list v11; // [rsp+50h] [rbp-30h]
  __int64 v12; // [rsp+58h] [rbp-28h]
  const wchar_t *v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+6Ch] [rbp-14h]
  __int64 v16; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v18; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  const wchar_t *v20; // [rsp+B8h] [rbp+38h]
  va_list va2; // [rsp+C0h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
  v20 = va_arg(va2, const wchar_t *);
  v3 = v20;
  va_copy(v9, va);
  v10 = 8LL;
  va_copy(v11, va1);
  v12 = 8LL;
  if ( v20 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v20[v7] );
    v5 = 2 * v7 + 2;
  }
  else
  {
    v5 = 10;
  }
  v14 = v5;
  v15 = 0;
  if ( !v20 )
    v3 = L"NULL";
  v13 = v3;
  return McGenEventWrite_EtwWriteTransfer((__int64)v3, a2, a3, 4u, &v8);
}
