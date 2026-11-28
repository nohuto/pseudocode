/*
 * XREFs of PciBridgeRevalidateSpreadResources @ 0x1C006D14C
 * Callers:
 *     PciBridgeSpreadExtraResources @ 0x1C0059364 (PciBridgeSpreadExtraResources.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDsiiiii @ 0x1C001FD34 (WPP_RECORDER_SF_DDDsiiiii.c)
 *     WPP_RECORDER_SF_DDDsiiiiii @ 0x1C001FF88 (WPP_RECORDER_SF_DDDsiiiiii.c)
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailableAligned @ 0x1C0073184 (PciFpbFindLongestConsecutiveMemoryRangeAvailableAligned.c)
 *     PciFindResourceHintBySlot @ 0x1C00790AC (PciFindResourceHintBySlot.c)
 */

char __fastcall PciBridgeRevalidateSpreadResources(__int64 a1)
{
  __int64 ResourceHintBySlot; // rax
  int i; // esi
  __int64 j; // rbx
  __int64 v5; // r8
  __int64 *v6; // r14
  unsigned __int64 *v7; // r12
  unsigned __int64 v8; // r15
  const char *v9; // r9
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
        ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 952), *(unsigned int *)(j + 32));
        if ( ResourceHintBySlot && *(_BYTE *)(ResourceHintBySlot + 70) && (*(_DWORD *)(j + 1668) & 1) != 0 )
        {
          if ( i )
          {
            v6 = (__int64 *)(ResourceHintBySlot + 248);
            v7 = (unsigned __int64 *)(ResourceHintBySlot + 256);
          }
          else
          {
            v6 = (__int64 *)(ResourceHintBySlot + 216);
            v7 = (unsigned __int64 *)(ResourceHintBySlot + 224);
          }
          LOBYTE(v5) = i == 0;
          ResourceHintBySlot = PciFpbFindLongestConsecutiveMemoryRangeAvailableAligned(a1 + 1008, *v7, v5, &v14);
          v8 = ResourceHintBySlot;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            v9 = "memory";
            if ( i )
              v9 = "prefetch";
            LOBYTE(ResourceHintBySlot) = WPP_RECORDER_SF_DDDsiiiii(
                                           *(_QWORD *)(a1 + 864),
                                           (unsigned __int8)*(_DWORD *)(j + 32) >> 5,
                                           v14,
                                           (__int64)v9,
                                           v13);
          }
          if ( v8 < *v6 )
          {
            if ( v8 >= *v7 )
              v10 = v8 & ~(*v7 - 1);
            else
              v10 = 0LL;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(ResourceHintBySlot) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
              if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
              {
                v11 = "memory";
                if ( i )
                  v11 = "prefetch";
                LOBYTE(ResourceHintBySlot) = WPP_RECORDER_SF_DDDsiiiiii(
                                               *(_QWORD *)(a1 + 864),
                                               v14,
                                               (__int64)v11,
                                               *(_DWORD *)(j + 32) & 0x1F,
                                               v13);
              }
            }
            *v6 = v10;
          }
        }
      }
    }
  }
  return ResourceHintBySlot;
}
