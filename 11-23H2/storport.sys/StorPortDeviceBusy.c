/*
 * XREFs of StorPortDeviceBusy
 * Callers:
 *     StorPortDeviceBusyVrfy
 * Callees:
 *     DbgLogRequest
 *     RaidAdapterFindUnit
 *     RaidpPortGetAdapter
 *     RaidQueueDeferredItem
 *     WPP_SF_dddd
 */

char __fastcall StorPortDeviceBusy(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        unsigned int a5)
{
  __int64 v5; // rbp
  int v6; // r12d
  unsigned int v7; // r14d
  _DWORD *Adapter; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rsi
  _QWORD *Unit; // rax
  __int64 v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-38h]
  int v17; // [rsp+40h] [rbp-28h]
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  HIBYTE(v17) = 0;
  v5 = a4;
  v6 = a3;
  v7 = a2;
  Adapter = RaidpPortGetAdapter(a1);
  v11 = (__int64)Adapter;
  if ( (qword_1C0093468 & 0x200) != 0 )
  {
    DbgLogRequest((__int64)Adapter, 20, retaddr, (__int64)Adapter, a5, v5 | ((v6 | (v7 << 8)) << 8), 0LL);
  }
  if ( v11 )
  {
    LOBYTE(v17) = v7;
    BYTE1(v17) = v6;
    BYTE2(v17) = v5;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      LODWORD(v16) = a5;
      LODWORD(v15) = v5;
      LODWORD(v14) = v6;
      WPP_SF_dddd(WPP_GLOBAL_Control->Logger, v9, v10, v7, v14, v15, v16);
    }
    Unit = RaidAdapterFindUnit(v11, v17);
    if ( Unit )
    {
      ++*((_DWORD *)Unit + 549);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)Unit + 380, 134684676, 134684677) == 134684677
        && Unit != (_QWORD *)-1504LL )
      {
        *((_DWORD *)Unit + 384) = 9;
        *((_DWORD *)Unit + 385) = v17;
        *((_DWORD *)Unit + 386) = a5;
        RaidQueueDeferredItem((char *)(v11 + 944), (_SLIST_ENTRY *)Unit + 94);
        return 1;
      }
      _InterlockedIncrement(&RaidUnloggedErrors);
      if ( (qword_1C0093468 & 0x800) != 0 )
      {
        DbgLogRequest(v11, 22, retaddr, 865LL, 0LL, 0LL, 0LL);
      }
    }
  }
  return 0;
}
