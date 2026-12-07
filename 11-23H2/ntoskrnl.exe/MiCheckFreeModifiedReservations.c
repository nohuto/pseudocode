/*
 * XREFs of MiCheckFreeModifiedReservations
 * Callers:
 *     MiModifiedPageWriter
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiQueryUnbiasedInterruptTime
 *     KiRemoveSystemWorkPriorityKick
 *     MiFreeModifiedReservations
 *     MiInitializePagefileBitmapsCache
 */

void __fastcall MiCheckFreeModifiedReservations(__int64 a1)
{
  unsigned __int64 v1; // r9
  __int64 v3; // rax
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rcx
  unsigned int v6; // ecx
  unsigned int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // eax
  BOOL v10; // ebp
  __int64 *v11; // rsi
  __int64 v12; // r15
  __int64 v13; // rdi
  KIRQL v14; // al
  char v15; // dl
  unsigned __int64 v16; // r14
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  bool v21; // zf
  signed __int32 v22[14]; // [rsp+0h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 3648);
  v3 = *(_QWORD *)(a1 + 17280);
  v4 = *(_QWORD *)(a1 + 17824);
  v5 = 0LL;
  if ( v3 >= 0 )
  {
    v5 = v3;
  }
  if ( *(_QWORD *)(a1 + 872) < 0x800uLL && (v4 > *(_QWORD *)(a1 + 17040) >> 2 || v4 > v5 >> 2) )
  {
    v6 = *(_DWORD *)(a1 + 888);
    if ( v6 >= 0x40 )
    {
      v7 = *(_DWORD *)(a1 + 880) / v6;
      v8 = (unsigned int)dword_140D1D1DC >> 3;
      if ( v7 < (unsigned int)v8 )
      {
        v9 = *(_DWORD *)(a1 + 17048);
        v10 = v1 > 3 * (v4 >> 2);
        if ( v9 )
        {
          v11 = (__int64 *)(a1 + 17056);
          v12 = v9;
          do
          {
            v13 = *v11;
            if ( (*(_WORD *)(*v11 + 204) & 0x60) == 0 )
            {
              if ( v10 )
              {
                v14 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v13 + 232));
                v15 = *(_BYTE *)(v13 + 207);
                v16 = v14;
                if ( (v15 & 1) == 0 )
                {
                  *(_BYTE *)(v13 + 207) = v15 | 1;
                  MiInitializePagefileBitmapsCache(v13);
                  *(_DWORD *)(v13 + 124) = dword_140D1D1DC;
                }
                ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v13 + 232));
                if ( (_DWORD)KiIrqlFlags )
                {
                  CurrentIrql = KeGetCurrentIrql();
                  if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                    && CurrentIrql <= 0xFu
                    && (unsigned __int8)v16 <= 0xFu
                    && CurrentIrql >= 2u )
                  {
                    CurrentPrcb = KeGetCurrentPrcb();
                    SchedulerAssist = CurrentPrcb->SchedulerAssist;
                    v20 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v16 + 1));
                    v21 = (v20 & SchedulerAssist[5]) == 0;
                    SchedulerAssist[5] &= v20;
                    if ( v21 )
                    {
                      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                    }
                  }
                }
                __writecr8(v16);
              }
              MiFreeModifiedReservations(v13, 0);
            }
            ++v11;
            --v12;
          }
          while ( v12 );
        }
        ++*(_DWORD *)(a1 + 896);
        if ( v10 )
        {
          LOBYTE(v8) = 1;
          *(_QWORD *)(a1 + 904) = KiQueryUnbiasedInterruptTime(v8);
          _InterlockedOr(v22, 0);
          *(_WORD *)(a1 + 916) |= 1u;
          ++*(_DWORD *)(a1 + 892);
        }
        *(_DWORD *)(a1 + 888) = 0;
        *(_QWORD *)(a1 + 880) = 0LL;
      }
    }
  }
}
