/*
 * XREFs of PciBridgeRevalidateSpreadResources
 * Callers:
 *     PciBridgeSpreadExtraResources
 * Callees:
 *     PciFindResourceHintBySlot
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailableAligned
 *     WPP_RECORDER_SF_DDDsiiiii
 *     WPP_RECORDER_SF_DDDsiiiiii
 */

char __fastcall PciBridgeRevalidateSpreadResources(__int64 a1)
{
  unsigned __int64 ResourceHintBySlot; // rax
  int i; // esi
  __int64 j; // rbx
  __int64 *v5; // r14
  unsigned __int64 *v6; // r12
  unsigned __int64 v7; // r15
  const char *v8; // r9
  int v9; // r10d
  __int64 v10; // rdi
  const char *v11; // r8
  int v13; // [rsp+20h] [rbp-88h]
  __int64 v14; // [rsp+B0h] [rbp+8h] BYREF

  v14 = 0LL;
  LODWORD(ResourceHintBySlot) = *(_DWORD *)(a1 + 1200);
  if ( (ResourceHintBySlot & 1) != 0 )
  {
    for ( i = 0; i < 2; ++i )
    {
      for ( j = *(_QWORD *)(a1 + 152); j; j = *(_QWORD *)(j + 152) )
      {
        ResourceHintBySlot = (unsigned __int64)PciFindResourceHintBySlot(*(_QWORD *)(a1 + 952), *(_DWORD *)(j + 32));
        if ( ResourceHintBySlot && *(_BYTE *)(ResourceHintBySlot + 70) && (*(_DWORD *)(j + 1668) & 1) != 0 )
        {
          if ( i )
          {
            v5 = (__int64 *)(ResourceHintBySlot + 248);
            v6 = (unsigned __int64 *)(ResourceHintBySlot + 256);
          }
          else
          {
            v5 = (__int64 *)(ResourceHintBySlot + 216);
            v6 = (unsigned __int64 *)(ResourceHintBySlot + 224);
          }
          ResourceHintBySlot = PciFpbFindLongestConsecutiveMemoryRangeAvailableAligned(
                                 a1 + 1008,
                                 *v6,
                                 i == 0,
                                 (unsigned __int64 *)&v14);
          v7 = ResourceHintBySlot;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            v8 = "memory";
            v9 = *(_DWORD *)(j + 32);
            if ( i )
            {
              v8 = "prefetch";
            }
            LOBYTE(ResourceHintBySlot) = WPP_RECORDER_SF_DDDsiiiii(
                                           *(PVOID *)(a1 + 864),
                                           (unsigned __int8)v9 >> 5,
                                           v14,
                                           (__int64)v8,
                                           v13,
                                           *(_DWORD *)(j + 28),
                                           v9 & 0x1F,
                                           (unsigned __int8)v9 >> 5,
                                           v8,
                                           *v5);
          }
          if ( v7 < *v5 )
          {
            if ( v7 >= *v6 )
            {
              v10 = v7 & ~(*v6 - 1);
            }
            else
            {
              v10 = 0LL;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(ResourceHintBySlot) = PciSkipWppTracing[0];
              if ( !PciSkipWppTracing[0] )
              {
                v11 = "memory";
                if ( i )
                {
                  v11 = "prefetch";
                }
                LOBYTE(ResourceHintBySlot) = WPP_RECORDER_SF_DDDsiiiiii(
                                               *(PVOID *)(a1 + 864),
                                               v14,
                                               (__int64)v11,
                                               *(_DWORD *)(j + 32) & 0x1F,
                                               v13,
                                               *(_DWORD *)(j + 28),
                                               *(_DWORD *)(j + 32) & 0x1F,
                                               (unsigned __int8)*(_DWORD *)(j + 32) >> 5,
                                               v11,
                                               *v5,
                                               *v6);
              }
            }
            *v5 = v10;
          }
        }
      }
    }
  }
  return ResourceHintBySlot;
}
