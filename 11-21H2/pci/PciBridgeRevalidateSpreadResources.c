/*
 * XREFs of PciBridgeRevalidateSpreadResources @ 0x1C000F2C0
 * Callers:
 *     PciBridgeSpreadExtraResources @ 0x1C00564C0 (PciBridgeSpreadExtraResources.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDsiiiii @ 0x1C000F79C (WPP_RECORDER_SF_DDDsiiiii.c)
 *     WPP_RECORDER_SF_DDDsiiiiii @ 0x1C000F9F0 (WPP_RECORDER_SF_DDDsiiiiii.c)
 *     PciFindResourceHintBySlot @ 0x1C0056D90 (PciFindResourceHintBySlot.c)
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailable @ 0x1C006F5BC (PciFpbFindLongestConsecutiveMemoryRangeAvailable.c)
 */

char __fastcall PciBridgeRevalidateSpreadResources(__int64 a1)
{
  __int64 ResourceHintBySlot; // rax
  int i; // esi
  __int64 j; // rbx
  __int64 v5; // r8
  unsigned __int64 *v6; // r12
  __int64 *v7; // r15
  __int64 *v8; // rax
  unsigned __int64 v9; // r14
  const char *v10; // r9
  int v11; // r10d
  __int64 v12; // rdi
  const char *v13; // r8
  int v15; // [rsp+20h] [rbp-88h]
  __int64 v16; // [rsp+B0h] [rbp+8h] BYREF

  v16 = 0LL;
  LODWORD(ResourceHintBySlot) = *(_DWORD *)(a1 + 1200);
  if ( (ResourceHintBySlot & 1) != 0 )
  {
    for ( i = 0; i < 2; ++i )
    {
      for ( j = *(_QWORD *)(a1 + 152); j; j = *(_QWORD *)(j + 152) )
      {
        ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 952), *(unsigned int *)(j + 32));
        if ( ResourceHintBySlot && *(_BYTE *)(ResourceHintBySlot + 70) && (*(_DWORD *)(j + 1668) & 1) != 0 )
        {
          v6 = (unsigned __int64 *)(ResourceHintBySlot + 216);
          if ( i )
            v6 = (unsigned __int64 *)(ResourceHintBySlot + 248);
          v7 = (__int64 *)(ResourceHintBySlot + 208);
          v8 = (__int64 *)(ResourceHintBySlot + 240);
          if ( i )
            v7 = v8;
          LOBYTE(v5) = i == 0;
          ResourceHintBySlot = PciFpbFindLongestConsecutiveMemoryRangeAvailable(a1 + 1008, *v6, v5, &v16);
          v9 = ResourceHintBySlot;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            v10 = "memory";
            v11 = *(_DWORD *)(j + 32);
            if ( i )
              v10 = "prefetch";
            LOBYTE(ResourceHintBySlot) = WPP_RECORDER_SF_DDDsiiiii(
                                           *(_QWORD *)(a1 + 864),
                                           (unsigned __int8)v11 >> 5,
                                           v16,
                                           (_DWORD)v10,
                                           v15,
                                           *(_DWORD *)(j + 28),
                                           v11 & 0x1F,
                                           (unsigned __int8)v11 >> 5,
                                           (__int64)v10,
                                           *v7,
                                           *v6,
                                           v16,
                                           (unsigned __int8)ResourceHintBySlot + (unsigned __int8)v16 - 1,
                                           ResourceHintBySlot);
          }
          if ( v9 < *v7 )
          {
            if ( v9 >= *v6 )
              v12 = v9 & ~(*v6 - 1);
            else
              v12 = 0LL;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(ResourceHintBySlot) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
              if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
              {
                v13 = "memory";
                if ( i )
                  v13 = "prefetch";
                LOBYTE(ResourceHintBySlot) = WPP_RECORDER_SF_DDDsiiiiii(
                                               *(_QWORD *)(a1 + 864),
                                               v16,
                                               (_DWORD)v13,
                                               *(_DWORD *)(j + 32) & 0x1F,
                                               v15,
                                               *(_DWORD *)(j + 28),
                                               *(_DWORD *)(j + 32) & 0x1F,
                                               (unsigned __int8)*(_DWORD *)(j + 32) >> 5,
                                               (__int64)v13,
                                               *v7,
                                               *v6,
                                               v16,
                                               (unsigned __int8)v9 + (unsigned __int8)v16 - 1,
                                               v9,
                                               v12);
              }
            }
            *v7 = v12;
          }
        }
      }
    }
  }
  return ResourceHintBySlot;
}
