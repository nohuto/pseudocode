/*
 * XREFs of KiComputeEffectivePriority
 * Callers:
 *     KiDirectSwitchThread
 * Callees:
 *     KiAbQueueAutoBoostDpc
 *     KiComputeHeteroThreadQos
 *     KiScheduleNextForegroundBoost
 *     KiSetSchedulerAssistPriority
 *     KiSetThreadQosLevelUnsafe
 *     KiUpdateThreadPriority
 */

char __fastcall KiComputeEffectivePriority(__int64 a1, __int64 a2, unsigned __int64 a3, char a4)
{
  int v5; // ebp
  unsigned int v6; // eax
  unsigned __int8 v7; // bl
  char v8; // si
  char v9; // al
  unsigned int v10; // eax
  struct _KPRCB *CurrentPrcb; // rcx
  int v12; // eax
  char v14; // r10
  int v15; // r11d
  int v16; // ecx
  int v17; // r9d
  unsigned __int8 v18; // dl
  char v19; // r8
  char v20; // si
  char v21; // cl
  struct _SINGLE_LIST_ENTRY *v22; // rdx
  _SINGLE_LIST_ENTRY *p_AbPropagateBoostsList; // r8

  v5 = (char)a2;
  if ( *(char *)(a1 + 195) < 16 )
  {
    v6 = SharedUserData.TickCount.LowPart - *(_DWORD *)(a1 + 436);
    if ( a3 < *(_QWORD *)(a1 + 32) )
    {
      v7 = 0;
      if ( *(char *)(a1 + 563) < 14 && (v6 < 2 || *(_BYTE *)(a1 + 564)) )
      {
        goto LABEL_18;
      }
    }
    else
    {
      v7 = 4;
      if ( v6 < 2 )
      {
        v7 = 5;
      }
    }
    v7 |= 8u;
    v8 = *(_BYTE *)(a1 + 195);
    if ( v8 < 16 )
    {
      if ( (KiVelocityFlags & 0x8000) != 0
        && *(_BYTE *)(*(_QWORD *)(a1 + 544) + 1850LL) == 2
        && (v18 = *(_BYTE *)(a1 + 564), v19 = v18 & 0xF, (v18 & 0xF) != 0 && (*(_DWORD *)(a1 + 120) & 8) == 0) )
      {
        *(_BYTE *)(a1 + 564) = v19;
        v20 = -1 - (v18 >> 4) + v8;
        v21 = *(_BYTE *)(a1 + 563) + v19;
        a2 = (unsigned __int8)v20;
        if ( v20 >= v21 )
        {
          v21 = v20;
        }
        v8 = v21;
      }
      else
      {
        a2 = *(unsigned __int8 *)(a1 + 564);
        v9 = *(_BYTE *)(a1 + 563);
        if ( (char)(-1 - ((unsigned __int8)a2 >> 4) - (a2 & 0xF) + v8) >= v9 )
        {
          v9 = -1 - ((unsigned __int8)a2 >> 4) - (a2 & 0xF) + v8;
        }
        v8 = v9;
        if ( (_BYTE)a2 )
        {
          if ( (a2 & 0xF) != 0 )
          {
            *(_DWORD *)(a1 + 872) = SharedUserData.TickCount.LowPart;
          }
          *(_BYTE *)(a1 + 564) = 0;
        }
      }
    }
    v10 = *(_DWORD *)(a1 + 856);
    if ( v10 )
    {
      _BitScanReverse(&v10, v10);
      a2 = (unsigned int)(char)v10;
      if ( v8 < (int)a2 )
      {
        v8 = v10;
      }
    }
    if ( !a4 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      if ( v8 > *(char *)(a1 + 195) )
      {
        if ( *(_BYTE *)(a1 + 793) )
        {
          v22 = (struct _SINGLE_LIST_ENTRY *)(a1 + 808);
          if ( *(_QWORD *)(a1 + 808) == 1LL )
          {
            p_AbPropagateBoostsList = &CurrentPrcb->AbPropagateBoostsList;
            if ( CurrentPrcb != (struct _KPRCB *)-35704LL )
            {
              v22->Next = p_AbPropagateBoostsList->Next;
              p_AbPropagateBoostsList->Next = v22;
              _InterlockedIncrement16((volatile signed __int16 *)(a1 + 868));
              KiAbQueueAutoBoostDpc(CurrentPrcb);
            }
          }
        }
      }
      *(_BYTE *)(a1 + 195) = v8;
      v12 = KiComputeHeteroThreadQos(a1, 0LL);
      a2 = (unsigned __int8)*(_DWORD *)(a1 + 512);
      if ( v12 != (_DWORD)a2 )
      {
        KiSetThreadQosLevelUnsafe((struct _KTHREAD *)a1, v12);
      }
      if ( (*(_DWORD *)(a1 + 120) & 0x400000) != 0 )
      {
        KiSetSchedulerAssistPriority(*(volatile signed __int32 **)(a1 + 968), *(char *)(a1 + 195), 1);
      }
    }
LABEL_18:
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 544) + 1850LL) == 2 )
    {
      v7 |= 2u;
    }
    if ( (v7 & 1) == 0 && (*(_DWORD *)(a1 + 120) & 8) == 0 && *(char *)(a1 + 195) > 0 )
    {
      v14 = *(_BYTE *)(a1 + 564);
      if ( !v14 )
      {
        v15 = *(char *)(a1 + 563);
        a2 = v7;
        v16 = v15 + v5;
        v17 = v15 + v5;
        if ( (v7 & 2) == 0 )
        {
LABEL_27:
          if ( v17 >= 16 )
          {
            v17 = 15;
          }
          if ( v17 > *(char *)(a1 + 195) )
          {
            LOBYTE(a2) = 0;
            if ( v17 > v16 )
            {
              a2 = (unsigned __int8)v17;
              LOBYTE(a2) = v17 - v15 - v5;
            }
            *(_BYTE *)(a1 + 564) = v14 ^ (a2 ^ v14) & 0xF;
            KiUpdateThreadPriority(0LL, a2, a1, v17, 0);
          }
          return (v7 & 8) != 0;
        }
LABEL_48:
        v17 += (char)PsPrioritySeparation;
        goto LABEL_27;
      }
      if ( (v14 & 0xF0) == 0 && (v7 & 2) != 0 )
      {
        v15 = *(char *)(a1 + 563);
        v16 = v15 + v5;
        v17 = v15 + v5;
        goto LABEL_48;
      }
    }
    if ( (KiVelocityFlags & 0x8000) == 0 && (v7 & 6) == 6 && (*(_DWORD *)(a1 + 120) & 8) == 0 && *(char *)(a1 + 195) > 0 )
    {
      KiScheduleNextForegroundBoost(a1);
    }
    return (v7 & 8) != 0;
  }
  return 1;
}
