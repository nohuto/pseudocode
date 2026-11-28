/*
 * XREFs of McGenEventWrite_EventWriteTransfer @ 0x18013BD94
 * Callers:
 *     ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x180129D34 (-WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     McTemplateU0zzqqq_EventWriteTransfer @ 0x18013BBF0 (McTemplateU0zzqqq_EventWriteTransfer.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x18013BCF0 (McTemplateU0zt_EventWriteTransfer.c)
 *     McTemplateU0zqqd_EventWriteTransfer @ 0x18018DB5C (McTemplateU0zqqd_EventWriteTransfer.c)
 *     McTemplateU0zx_EventWriteTransfer @ 0x180199B40 (McTemplateU0zx_EventWriteTransfer.c)
 *     McTemplateU0zxxqqq_EventWriteTransfer @ 0x180199BE4 (McTemplateU0zxxqqq_EventWriteTransfer.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1801AA928 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1801C3200 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     McTemplateU0zztx_EventWriteTransfer @ 0x1801E729C (McTemplateU0zztx_EventWriteTransfer.c)
 *     McTemplateU0qqz_EventWriteTransfer @ 0x1801FFB48 (McTemplateU0qqz_EventWriteTransfer.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801FFBE8 (McTemplateU0zzq_EventWriteTransfer.c)
 *     McTemplateU0zzqq_EventWriteTransfer @ 0x1801FFCC4 (McTemplateU0zzqq_EventWriteTransfer.c)
 *     McTemplateU0qqqqq_EventWriteTransfer @ 0x180215A94 (McTemplateU0qqqqq_EventWriteTransfer.c)
 *     McTemplateU0i_EventWriteTransfer @ 0x180216380 (McTemplateU0i_EventWriteTransfer.c)
 *     McTemplateU0zqqiiii_EventWriteTransfer @ 0x180216C5C (McTemplateU0zqqiiii_EventWriteTransfer.c)
 *     McTemplateU0zqqqqqt_EventWriteTransfer @ 0x180216D48 (McTemplateU0zqqqqqt_EventWriteTransfer.c)
 *     McTemplateU0zqtx_EventWriteTransfer @ 0x180216E68 (McTemplateU0zqtx_EventWriteTransfer.c)
 *     ?SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ @ 0x180217490 (-SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     McTemplateU0zzzzztzzzzdz_EventWriteTransfer @ 0x180287270 (McTemplateU0zzzzztzzzzdz_EventWriteTransfer.c)
 *     McTemplateU0zqqx_EventWriteTransfer @ 0x1802C2654 (McTemplateU0zqqx_EventWriteTransfer.c)
 *     McTemplateU0zqqxqqq_EventWriteTransfer @ 0x1802C2720 (McTemplateU0zqqxqqq_EventWriteTransfer.c)
 *     McTemplateU0zqqxqqtqq_EventWriteTransfer @ 0x1802C2818 (McTemplateU0zqqxqqtqq_EventWriteTransfer.c)
 *     McTemplateU0zQ4_EventWriteTransfer @ 0x1802C58F0 (McTemplateU0zQ4_EventWriteTransfer.c)
 *     McTemplateU0zqg_EventWriteTransfer @ 0x1802C598C (McTemplateU0zqg_EventWriteTransfer.c)
 *     McTemplateU0zz_EventWriteTransfer @ 0x1802C68AC (McTemplateU0zz_EventWriteTransfer.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EventWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v6; // eax
  int v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  v6 = 0;
  if ( v5 )
  {
    *(_QWORD *)UserData = v5;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v8 = 0;
  }
  *((_DWORD *)UserData + 2) = v8;
  *((_DWORD *)UserData + 3) = v6;
  return EventWriteTransfer(*a1, a2, 0LL, 0LL, a4, UserData);
}
