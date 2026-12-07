/*
 * XREFs of IopKeepAliveWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeDelayExecutionThread
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PspAdjustKeepAliveCountProcess
 */

__int64 IopKeepAliveWorker()
{
  KIRQL v0; // al
  KIRQL v1; // di
  PVOID v2; // rbx
  int v3; // esi
  LARGE_INTEGER v4; // rcx
  PVOID *v5; // rax
  bool v6; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  __int64 v11; // rdi
  char v12; // r9
  __int64 v13; // rcx
  int v14; // eax
  unsigned __int64 v15; // rdi
  unsigned __int8 v16; // al
  struct _KPRCB *v17; // r10
  _DWORD *v18; // r9
  int v19; // eax
  unsigned __int8 v20; // al
  struct _KPRCB *v21; // r11
  _DWORD *v22; // r10
  int v23; // eax
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r9
  _DWORD *v26; // r8
  int v27; // eax
  __int64 result; // rax

  v0 = KeAcquireSpinLockRaiseToDpc(qword_140C5DE90);
  qword_140C5DEC0 = (__int64)KeGetCurrentThread();
LABEL_2:
  v1 = v0;
  while ( 1 )
  {
    v2 = qword_140C5DE80;
    if ( qword_140C5DE80 == &qword_140C5DE80 )
    {
      break;
    }
    v3 = *((_DWORD *)qword_140C5DE80 + 8);
    *((_DWORD *)qword_140C5DE80 + 8) = 0;
    if ( v3 )
    {
      KxReleaseSpinLock((volatile signed __int64 *)qword_140C5DE90);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v1 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v10 = ~(unsigned __int16)(-1LL << (v1 + 1));
          v6 = (v10 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v10;
          if ( v6 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v1);
      if ( v3 <= 0 )
      {
        if ( v3 != -1 )
        {
          v11 = (unsigned int)(-1 - v3);
          do
          {
            PspAdjustKeepAliveCountProcess(*((_QWORD *)v2 + 3), -1, *((_QWORD *)v2 + 5), *((_BYTE *)v2 + 18));
            ObfDereferenceObjectWithTag(*((PVOID *)v2 + 3), 'tlfD');
            --v11;
          }
          while ( v11 );
        }
        v12 = *((_BYTE *)v2 + 18);
        v13 = *((_QWORD *)v2 + 3);
        if ( v12 )
        {
          v14 = *(_DWORD *)(v13 + 2476);
        }
        else
        {
          v14 = *(_DWORD *)(v13 + 2508);
        }
        if ( (v14 & 0x7FFFFFFF) == 1 )
        {
          v15 = KeAcquireSpinLockRaiseToDpc(qword_140C5DE90);
          if ( *(__int64 *)&SharedUserData.SystemTime.LowPart < *((_QWORD *)v2 + 6) )
          {
            --*((_DWORD *)v2 + 8);
            KxReleaseSpinLock((volatile signed __int64 *)qword_140C5DE90);
            if ( (_DWORD)KiIrqlFlags )
            {
              v20 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && (unsigned __int8)v15 <= 0xFu && v20 >= 2u )
              {
                v21 = KeGetCurrentPrcb();
                v22 = v21->SchedulerAssist;
                v23 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v15 + 1));
                v6 = (v23 & v22[5]) == 0;
                v22[5] &= v23;
                if ( v6 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v21);
                }
              }
            }
            __writecr8(v15);
            KeDelayExecutionThread(0, 1u, (PLARGE_INTEGER)v2 + 6);
            goto LABEL_44;
          }
          KxReleaseSpinLock((volatile signed __int64 *)qword_140C5DE90);
          if ( (_DWORD)KiIrqlFlags )
          {
            v16 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && (unsigned __int8)v15 <= 0xFu && v16 >= 2u )
            {
              v17 = KeGetCurrentPrcb();
              v18 = v17->SchedulerAssist;
              v19 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v15 + 1));
              v6 = (v19 & v18[5]) == 0;
              v18[5] &= v19;
              if ( v6 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v17);
              }
            }
          }
          __writecr8(v15);
          v12 = *((_BYTE *)v2 + 18);
          v13 = *((_QWORD *)v2 + 3);
        }
        PspAdjustKeepAliveCountProcess(v13, -1, *((_QWORD *)v2 + 5), v12);
        ObfDereferenceObjectWithTag(*((PVOID *)v2 + 3), 'tlfD');
      }
      else
      {
        do
        {
          ObfReferenceObjectWithTag(*((PVOID *)v2 + 3), 'tlfD');
          PspAdjustKeepAliveCountProcess(*((_QWORD *)v2 + 3), 1, *((_QWORD *)v2 + 5), *((_BYTE *)v2 + 18));
          --v3;
        }
        while ( v3 );
      }
LABEL_44:
      v0 = KeAcquireSpinLockRaiseToDpc(qword_140C5DE90);
      goto LABEL_2;
    }
    v4 = *(LARGE_INTEGER *)v2;
    v5 = (PVOID *)*((_QWORD *)v2 + 1);
    if ( *(PVOID *)(*(_QWORD *)v2 + 8LL) != v2 || *v5 != v2 )
    {
      __fastfail(3u);
    }
    *v5 = (PVOID)v4.QuadPart;
    *(_QWORD *)(v4.QuadPart + 8) = v5;
    v6 = *((_BYTE *)v2 + 17) == 1;
    *((_BYTE *)v2 + 16) = 0;
    if ( v6 )
    {
      ExFreePoolWithTag(v2, 0);
    }
  }
  qword_140C5DEC0 = 0LL;
  byte_140C5DEB8 = 0;
  KxReleaseSpinLock((volatile signed __int64 *)qword_140C5DE90);
  if ( (_DWORD)KiIrqlFlags )
  {
    v24 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && v1 <= 0xFu && v24 >= 2u )
    {
      v25 = KeGetCurrentPrcb();
      v26 = v25->SchedulerAssist;
      v27 = ~(unsigned __int16)(-1LL << (v1 + 1));
      v6 = (v27 & v26[5]) == 0;
      v26[5] &= v27;
      if ( v6 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v25);
      }
    }
  }
  result = v1;
  __writecr8(v1);
  return result;
}
