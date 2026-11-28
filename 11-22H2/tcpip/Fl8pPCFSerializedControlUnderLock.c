/*
 * XREFs of Fl8pPCFSerializedControlUnderLock @ 0x1C01B9EA4
 * Callers:
 *     Fl8pPCFControlInterface @ 0x1C01B9E10 (Fl8pPCFControlInterface.c)
 * Callees:
 *     Fl8pPCFClearAllFilters @ 0x1C01B9DA0 (Fl8pPCFClearAllFilters.c)
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1C01BA45C (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1C01BA5F4 (Fl8pPCFUpdateUDPMulticastTriggeredFilters.c)
 */

void __fastcall Fl8pPCFSerializedControlUnderLock(__int64 a1, int a2, struct _KLOCK_QUEUE_HANDLE *a3)
{
  unsigned int v6; // ecx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax

  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 88), 1u) )
  {
    v6 = *(_DWORD *)(a1 + 872) | 8;
    for ( *(_DWORD *)(a1 + 872) = v6; a2; *(_DWORD *)(a1 + 872) = v6 )
    {
      v7 = a2 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 2;
          if ( v9 )
          {
            if ( v9 == 4 )
            {
              *(_DWORD *)(a1 + 872) = v6 | 4;
              KeReleaseInStackQueuedSpinLock(a3);
              Fl8pPCFClearAllFilters(a1, v10, v11);
              ExFreePoolWithTag(*(PVOID *)(a1 + 880), 0);
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), a3);
              while ( *(_DWORD *)(a1 + 48) )
                ;
            }
          }
          else
          {
            v12 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 640LL);
            if ( ((v6 & 2) != 0) != (_BYTE)v12 )
            {
              *(_DWORD *)(a1 + 872) = v6 ^ (v6 ^ (2 * v12)) & 2;
              KeReleaseInStackQueuedSpinLock(a3);
              if ( (*(_DWORD *)(a1 + 872) & 2) != 0 )
              {
                if ( *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) == 2 )
                  Fl8pPCFUpdateIpv4AddressTriggeredFilters(a1);
                Fl8pPCFUpdateUDPMulticastTriggeredFilters(a1);
              }
              else
              {
                Fl8pPCFClearAllFilters(a1, v13, v14);
              }
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), a3);
              while ( *(_DWORD *)(a1 + 48) )
                ;
            }
          }
        }
        else if ( (v6 & 2) != 0 )
        {
          KeReleaseInStackQueuedSpinLock(a3);
          Fl8pPCFUpdateUDPMulticastTriggeredFilters(a1);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), a3);
          while ( *(_DWORD *)(a1 + 48) )
            ;
        }
      }
      else if ( (v6 & 2) != 0 )
      {
        KeReleaseInStackQueuedSpinLock(a3);
        Fl8pPCFUpdateIpv4AddressTriggeredFilters(a1);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), a3);
        while ( *(_DWORD *)(a1 + 48) )
          ;
      }
      v15 = (*(_DWORD *)(a1 + 872) >> 4) & 0xF;
      if ( ((*(_DWORD *)(a1 + 872) >> 4) & 8) != 0 )
      {
        a2 = 8;
      }
      else
      {
        if ( ((*(_DWORD *)(a1 + 872) >> 4) & 4) == 0 )
        {
          if ( (*(_DWORD *)(a1 + 872) & 0x10) != 0 )
          {
            a2 = 1;
            v15 = (*(_DWORD *)(a1 + 872) >> 4) & 0xE;
          }
          else if ( ((*(_DWORD *)(a1 + 872) >> 4) & 2) != 0 )
          {
            a2 = 2;
            v15 = (*(_DWORD *)(a1 + 872) >> 4) & 0xD;
          }
          else
          {
            a2 = 0;
          }
          goto LABEL_36;
        }
        a2 = 4;
      }
      v15 = 0;
LABEL_36:
      v6 = (16 * v15) | *(_DWORD *)(a1 + 872) & 0xFFFFFF0F;
    }
    *(_DWORD *)(a1 + 872) = v6 & 0xFFFFFFF7;
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 88), 1u);
  }
}
