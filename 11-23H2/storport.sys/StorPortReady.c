/*
 * XREFs of StorPortReady
 * Callers:
 *     StorPortReadyVrfy
 * Callees:
 *     DbgLogRequest
 *     RaidpPortGetAdapter
 *     RaidQueueDeferredItem
 *     WPP_SF_q
 */

char __fastcall StorPortReady(__int64 a1)
{
  _DWORD *Adapter; // rax
  __int64 v2; // rdi
  PSLIST_ENTRY v3; // rax
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  Adapter = RaidpPortGetAdapter(a1);
  v2 = (__int64)Adapter;
  if ( (qword_1C0093468 & 0x200) != 0 )
  {
    DbgLogRequest((__int64)Adapter, 19, retaddr, (__int64)Adapter, 0LL, 0LL, 0LL);
  }
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids, v2);
    }
    v3 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v2 + 1024));
    if ( v3 )
    {
      LODWORD(v3[1].Next) = 134684674;
      LODWORD(v3[2].Next) = 8;
      RaidQueueDeferredItem((char *)(v2 + 944), v3);
      return 1;
    }
    _InterlockedIncrement(&RaidUnloggedErrors);
    if ( (qword_1C0093468 & 0x800) != 0 )
    {
      DbgLogRequest(v2, 22, retaddr, 1095LL, 0LL, 0LL, 0LL);
    }
  }
  return 0;
}
