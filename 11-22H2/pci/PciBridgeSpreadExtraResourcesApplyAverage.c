/*
 * XREFs of PciBridgeSpreadExtraResourcesApplyAverage @ 0x1C006D390
 * Callers:
 *     PciBridgeSpreadExtraResources @ 0x1C0059364 (PciBridgeSpreadExtraResources.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDsiiii @ 0x1C001FB10 (WPP_RECORDER_SF_DDDsiiii.c)
 *     PciFindResourceHintBySlot @ 0x1C00790AC (PciFindResourceHintBySlot.c)
 */

void __fastcall PciBridgeSpreadExtraResourcesApplyAverage(
        _QWORD *a1,
        int a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 v9; // r13
  __int64 ResourceHintBySlot; // rax
  __int64 v11; // rbx
  unsigned __int64 v12; // r10
  __int64 v13; // r9
  unsigned __int64 v14; // r8
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __int64 v17; // rbp
  __int64 v18; // r8
  const char *v19; // rdx
  int v20; // [rsp+20h] [rbp-88h]

  v5 = a1[19];
  v6 = a3;
  v7 = a2;
  v9 = 0LL;
  while ( v5 )
  {
    ResourceHintBySlot = PciFindResourceHintBySlot(a1[119], *(unsigned int *)(v5 + 32));
    v11 = ResourceHintBySlot;
    if ( ResourceHintBySlot && *(_BYTE *)(ResourceHintBySlot + 70) && !*(_BYTE *)(v7 + ResourceHintBySlot + 71) )
    {
      if ( (_DWORD)v7 )
        v12 = *(_QWORD *)(ResourceHintBySlot + 160);
      else
        v12 = *(_QWORD *)(ResourceHintBySlot + 128);
      v13 = (_DWORD)v7 != 0 ? 0x20 : 0;
      if ( v12 < 0x100000 )
        v12 = 0x100000LL;
      *(_OWORD *)(v13 + ResourceHintBySlot + 208) = 0LL;
      *(_OWORD *)(v13 + ResourceHintBySlot + 224) = 0LL;
      if ( v6 )
      {
        v14 = a4 - v9;
        v15 = v6;
        if ( a5 == v5 )
          v15 = a4 - v9;
        v16 = v12 + v15 - 1;
        if ( v9 + (v16 & ~(v12 - 1)) <= a4 )
          v14 = v16;
        v17 = 0LL;
        v18 = ~(v12 - 1) & v14;
        if ( v18 + v9 <= a4 )
          v17 = v18;
        if ( v17 )
        {
          *(_QWORD *)(v13 + ResourceHintBySlot + 216) = v17;
          v9 += v17;
          *(_QWORD *)(v13 + ResourceHintBySlot + 224) = v12;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            v19 = "memory";
            if ( (_DWORD)v7 )
              v19 = "prefetch";
            WPP_RECORDER_SF_DDDsiiii(a1[108], (__int64)v19, *(_DWORD *)(v5 + 32) & 0x1F, v13, v20);
          }
        }
        v6 = a3;
      }
      *(_BYTE *)(v7 + v11 + 71) = 1;
    }
    v5 = *(_QWORD *)(v5 + 152);
  }
}
