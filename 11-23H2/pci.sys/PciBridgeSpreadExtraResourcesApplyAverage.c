/*
 * XREFs of PciBridgeSpreadExtraResourcesApplyAverage
 * Callers:
 *     PciBridgeSpreadExtraResources
 * Callees:
 *     PciFindResourceHintBySlot
 *     WPP_RECORDER_SF_DDDsiiii
 */

void __fastcall PciBridgeSpreadExtraResourcesApplyAverage(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 v9; // r13
  __int64 *ResourceHintBySlot; // rax
  __int64 *v11; // rbx
  unsigned __int64 v12; // r10
  __int64 v13; // r9
  unsigned __int64 v14; // r8
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __int64 v17; // rbp
  __int64 v18; // r8
  const char *v19; // rdx
  int v20; // [rsp+20h] [rbp-88h]

  v5 = *(_QWORD *)(a1 + 152);
  v6 = a3;
  v7 = a2;
  v9 = 0LL;
  while ( v5 )
  {
    ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 952), *(_DWORD *)(v5 + 32));
    v11 = ResourceHintBySlot;
    if ( ResourceHintBySlot && *((_BYTE *)ResourceHintBySlot + 70) && !*((_BYTE *)ResourceHintBySlot + v7 + 71) )
    {
      if ( (_DWORD)v7 )
      {
        v12 = ResourceHintBySlot[20];
      }
      else
      {
        v12 = ResourceHintBySlot[16];
      }
      v13 = (_DWORD)v7 != 0 ? 0x20 : 0;
      if ( v12 < 0x100000 )
      {
        v12 = 0x100000LL;
      }
      *(_OWORD *)((char *)ResourceHintBySlot + v13 + 208) = 0LL;
      *(_OWORD *)((char *)ResourceHintBySlot + v13 + 224) = 0LL;
      if ( v6 )
      {
        v14 = a4 - v9;
        v15 = v6;
        if ( a5 == v5 )
        {
          v15 = a4 - v9;
        }
        v16 = v12 + v15 - 1;
        if ( v9 + (v16 & ~(v12 - 1)) <= a4 )
        {
          v14 = v16;
        }
        v17 = 0LL;
        v18 = ~(v12 - 1) & v14;
        if ( v18 + v9 <= a4 )
        {
          v17 = v18;
        }
        if ( v17 )
        {
          *(__int64 *)((char *)ResourceHintBySlot + v13 + 216) = v17;
          v9 += v17;
          *(__int64 *)((char *)ResourceHintBySlot + v13 + 224) = v12;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            v19 = "memory";
            if ( (_DWORD)v7 )
            {
              v19 = "prefetch";
            }
            WPP_RECORDER_SF_DDDsiiii(
              *(PVOID *)(a1 + 864),
              (__int64)v19,
              *(_DWORD *)(v5 + 32) & 0x1F,
              v13,
              v20,
              *(_DWORD *)(v5 + 28),
              *(_DWORD *)(v5 + 32) & 0x1F,
              (unsigned __int8)*(_DWORD *)(v5 + 32) >> 5,
              v19);
          }
        }
        v6 = a3;
      }
      *((_BYTE *)v11 + v7 + 71) = 1;
    }
    v5 = *(_QWORD *)(v5 + 152);
  }
}
