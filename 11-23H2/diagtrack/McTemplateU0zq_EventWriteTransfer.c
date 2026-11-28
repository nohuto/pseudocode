/*
 * XREFs of McTemplateU0zq_EventWriteTransfer @ 0x1801AC1C0
 * Callers:
 *     ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DE424 (-UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WasCleanServiceShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801AB284 (-WasCleanServiceShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x1800FC4E8 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zq_EventWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const wchar_t *a3,
        int a4)
{
  __int64 v5; // rax
  int v6; // ecx
  _BYTE v8[16]; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v9; // [rsp+40h] [rbp-38h]
  int v10; // [rsp+48h] [rbp-30h]
  int v11; // [rsp+4Ch] [rbp-2Ch]
  int *v12; // [rsp+50h] [rbp-28h]
  __int64 v13; // [rsp+58h] [rbp-20h]
  int v14; // [rsp+98h] [rbp+20h] BYREF

  v14 = a4;
  if ( a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a3[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v10 = v6;
  v11 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v13 = 4LL;
  v9 = a3;
  v12 = &v14;
  return McGenEventWrite_EventWriteTransfer(a1, a2, (__int64)a3, 3u, (PEVENT_DATA_DESCRIPTOR)v8);
}
