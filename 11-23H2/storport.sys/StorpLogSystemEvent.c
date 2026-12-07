/*
 * XREFs of StorpLogSystemEvent
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAdapterFindUnit
 *     RaidpPortGetAdapter
 *     StorCreateSystemLogEntry
 *     WPP_SF_DDD
 */

__int64 __fastcall StorpLogSystemEvent(__int64 a1, __int64 a2, _DWORD *a3)
{
  _DWORD *Adapter; // rdi
  int v7; // ecx
  int v8; // ecx
  int v9; // esi
  int v10; // ebp
  int v11; // r14d
  _QWORD *Unit; // rax
  void *v13; // rcx
  int v14; // [rsp+20h] [rbp-28h]
  int v15; // [rsp+28h] [rbp-20h]
  int v16; // [rsp+58h] [rbp+10h]

  HIBYTE(v16) = 0;
  if ( (*(_DWORD *)a2 & 0xFFFFFF00) > 0x100 )
  {
    *(_DWORD *)a2 = 511;
    return 3238002699LL;
  }
  if ( *(_DWORD *)(a2 + 40) && !*(_QWORD *)(a2 + 48) )
  {
    return 3238002694LL;
  }
  if ( *(_DWORD *)(a2 + 56) && !*(_QWORD *)(a2 + 64) )
  {
    return 3238002694LL;
  }
  Adapter = RaidpPortGetAdapter(a1);
  if ( !Adapter )
  {
    return 3238002694LL;
  }
  if ( KeGetCurrentIrql() > 2u )
  {
    return 3238002696LL;
  }
  v7 = *(_DWORD *)(a2 + 12);
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
      {
        return 3238002694LL;
      }
    }
    else
    {
      v9 = *(unsigned __int8 *)(a2 + 16);
      v10 = *(unsigned __int8 *)(a2 + 20);
      v11 = *(unsigned __int8 *)(a2 + 24);
      LOBYTE(v16) = *(_BYTE *)(a2 + 16);
      BYTE1(v16) = *(_BYTE *)(a2 + 20);
      BYTE2(v16) = *(_BYTE *)(a2 + 24);
      Unit = RaidAdapterFindUnit((__int64)Adapter, v16);
      if ( Unit )
      {
        v13 = (void *)Unit[1];
        return StorCreateSystemLogEntry(v13, a2, a3);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        v15 = v11;
        v14 = v10;
        WPP_SF_DDD(
          WPP_GLOBAL_Control->Logger,
          0x18u,
          (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids,
          v9,
          v14,
          v15);
      }
    }
  }
  v13 = (void *)*((_QWORD *)Adapter + 1);
  return StorCreateSystemLogEntry(v13, a2, a3);
}
