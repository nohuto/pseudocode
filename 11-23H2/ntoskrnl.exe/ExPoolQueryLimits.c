/*
 * XREFs of ExPoolQueryLimits
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExSystemExceptionFilter
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memmove
 *     RtlULongLongMult
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ExPoolQueryLimits(void *Src, size_t Size, void *a3, size_t a4, KPROCESSOR_MODE PreviousMode)
{
  _DWORD *v9; // rdi
  NTSTATUS v10; // ebx
  _DWORD *Pool2; // rax
  int v12; // eax
  ULONGLONG v13; // rax
  _QWORD *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 i; // r10
  __int64 v18; // rax
  __int64 v19; // r11
  _QWORD *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r11
  unsigned __int8 OldIrql; // r14
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v27; // eax
  bool v28; // zf
  ULONGLONG pullResult[3]; // [rsp+28h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  pullResult[0] = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = 0LL;
  if ( PreviousMode && !SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, PreviousMode) )
  {
    v10 = STATUS_PRIVILEGE_NOT_HELD;
    goto LABEL_37;
  }
  if ( Size < 0x38 )
  {
    goto LABEL_5;
  }
  if ( Size > a4 )
  {
    goto LABEL_7;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Size, 'looP');
  v9 = Pool2;
  pullResult[1] = (ULONGLONG)Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, Src, Size);
    if ( *v9 != 1 || (v12 = v9[1]) == 0 )
    {
LABEL_7:
      v10 = STATUS_INVALID_PARAMETER;
      goto LABEL_37;
    }
    v10 = RtlULongLongMult((unsigned int)(v12 - 1), 0x30uLL, pullResult);
    if ( v10 >= 0 )
    {
      v13 = pullResult[0] + 56;
      pullResult[0] = v13;
      if ( v13 >= 0x38 )
      {
        if ( v13 > Size )
        {
LABEL_5:
          v10 = STATUS_INFO_LENGTH_MISMATCH;
          goto LABEL_37;
        }
        KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
        for ( i = 0LL; (unsigned int)i < v9[1]; i = (unsigned int)(i + 1) )
        {
          v16 = 12 * i;
          v18 = (unsigned int)v9[12 * i + 2];
          v19 = v18 & (-1LL << (dword_140CF8304 & 0x1F));
          if ( !((unsigned int)dword_140CF8304 >> 5) )
          {
            goto LABEL_24;
          }
          pullResult[2] = v18 & (-1LL << (dword_140CF8304 & 0x1F));
          v15 = 37
              * (BYTE6(v19)
               + 37
               * (BYTE5(v19)
                + 37
                * (BYTE4(v19)
                 + 37 * (BYTE3(v19) + 37 * (BYTE2(v19) + 37 * (BYTE1(v19) + 37 * ((unsigned __int8)v19 + 11623883LL)))))));
          v14 = (char *)qword_140CF8308 + 8 * (((_DWORD)v15 + HIBYTE(v19)) & (((unsigned int)dword_140CF8304 >> 5) - 1));
          while ( 1 )
          {
            v20 = (_QWORD *)*v14;
            v14 = v20;
            if ( ((unsigned __int8)v20 & 1) != 0 )
            {
              break;
            }
            if ( v19 == ((-1LL << (dword_140CF8304 & 0x1F)) & v20[1]) )
            {
              goto LABEL_23;
            }
          }
          v20 = 0LL;
LABEL_23:
          if ( v20 )
          {
            v14 = &v9[v16 + 6];
            v15 = (__int64)(v20 + 3);
            v22 = 2LL;
            do
            {
              *(v14 - 1) = *(_QWORD *)(v15 - 8);
              *v14 = *(_QWORD *)v15;
              v15 += 24LL;
              v14 += 2;
              --v22;
            }
            while ( v22 );
            v21 = v20[8];
          }
          else
          {
LABEL_24:
            v21 = 0LL;
            *(_OWORD *)&v9[v16 + 4] = 0LL;
            *(_OWORD *)&v9[v16 + 8] = 0LL;
          }
          *(_QWORD *)&v9[v16 + 12] = v21;
        }
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v14, v15, v16 * 4);
        OldIrql = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && LockHandle.OldIrql <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v27 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v28 = (v27 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v27;
            if ( v28 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(OldIrql);
        memmove(a3, v9, Size);
        v10 = 0;
      }
      else
      {
        v10 = STATUS_INTEGER_OVERFLOW;
      }
    }
  }
  else
  {
    v10 = STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_37:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return (unsigned int)v10;
}
