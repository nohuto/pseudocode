/*
 * XREFs of KiConnectInterrupt
 * Callers:
 *     KeConnectInterrupt
 * Callees:
 *     __security_check_cookie
 *     KeRevertToUserGroupAffinityThread
 *     KiAcquireInterruptConnectLock
 *     KiInsertInterruptObjectOrdered
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall KiConnectInterrupt(__int64 a1)
{
  __int64 v1; // rdi
  char v2; // bp
  int v3; // edx
  char v4; // r14
  unsigned int v5; // r9d
  unsigned __int8 v7; // al
  __int64 *v8; // r8
  _KIDTENTRY64 *v9; // rcx
  __int64 (__fastcall *v10)(); // rax
  char *v11; // r10
  __int64 (__fastcall *v12)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, __int16); // rax
  __int64 v13; // r11
  __int64 v14; // r10
  unsigned __int8 v15; // bl
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  bool v21; // zf
  unsigned __int8 v22[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 (__fastcall *v23)(); // [rsp+28h] [rbp-40h]
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(unsigned int *)(a1 + 88);
  v2 = 0;
  v3 = *(unsigned __int8 *)(a1 + 92);
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 96);
  v22[0] = 0;
  PreviousAffinity = 0LL;
  if ( (unsigned int)v1 > 0xFF || (unsigned __int8)v3 > 0xFu || v3 != (unsigned int)v1 >> 4 && (_BYTE)v3 )
  {
    return 3221225711LL;
  }
  if ( v5 >= (unsigned int)KeNumberProcessors_0 )
  {
    return 3221225711LL;
  }
  v7 = *(_BYTE *)(a1 + 93);
  if ( v7 < (unsigned __int8)v3 )
  {
    if ( v7 )
    {
      return 3221225711LL;
    }
  }
  KiAcquireInterruptConnectLock(v5, v22, &PreviousAffinity);
  v9 = &KeGetPcr()->IdtBase[v1];
  LOWORD(v23) = v9->OffsetLow;
  WORD1(v23) = v9->OffsetMiddle;
  HIDWORD(v23) = v9->OffsetHigh;
  if ( !*(_BYTE *)(a1 + 95) )
  {
    v10 = KiIsrThunkShadow;
    if ( !KiKvaShadow )
    {
      v10 = KxUnexpectedInterrupt0;
    }
    if ( v23 == (__int64 (__fastcall *)())((char *)v10 + 8 * v1) )
    {
      v11 = (char *)KeGetCurrentPrcb()->InterruptObject[v1];
      if ( !v11 )
      {
        if ( !*(_BYTE *)(a1 + 93) )
        {
          *(_QWORD *)(a1 + 16) = a1 + 8;
          *(_QWORD *)(a1 + 8) = a1 + 8;
          *(_QWORD *)(a1 + 80) = KiChainedDispatch;
        }
        v4 = 1;
        *(_BYTE *)(a1 + 95) = 1;
        goto LABEL_27;
      }
      if ( (unsigned int)v1 >= 0x30 )
      {
        v2 = 1;
        if ( *(_DWORD *)(a1 + 108) == *((_DWORD *)v11 + 27) )
        {
          if ( *(_BYTE *)(a1 + 100) )
          {
            if ( v11[100] )
            {
              if ( *(__int64 (__fastcall **)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, __int16))(a1 + 80) == KiInterruptDispatch )
              {
                v12 = (__int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, __int16))*((_QWORD *)v11 + 10);
                if ( v12 == KiChainedDispatch || v12 == KiInterruptDispatch )
                {
                  *(_BYTE *)(a1 + 95) = 1;
                  v4 = 1;
                  if ( *((__int64 (__fastcall **)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, __int16))v11
                       + 10) != KiChainedDispatch )
                  {
                    *((_QWORD *)v11 + 10) = KiChainedDispatch;
                    *((_QWORD *)v11 + 2) = v11 + 8;
                    *((_QWORD *)v11 + 1) = v11 + 8;
                  }
                  KiInsertInterruptObjectOrdered((__int64)v11, (__int64 ***)a1, v8);
                  if ( !*(_BYTE *)(v14 + 93) )
                  {
                    if ( *(_BYTE *)(a1 + 93) )
                    {
                      *(_QWORD *)(a1 + 80) = v13;
LABEL_27:
                      KeGetCurrentPrcb()->InterruptObject[v1] = (void *)a1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( (_DWORD)KiIrqlFlags
    && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
    && CurrentIrql <= 0xFu )
  {
    v15 = v22[0];
    if ( v22[0] <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v15 = v22[0];
      v20 = ~(unsigned __int16)(-1LL << (v22[0] + 1));
      v21 = (v20 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v20;
      if ( v21 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  else
  {
    v15 = v22[0];
  }
  __writecr8(v15);
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  if ( v4 )
  {
    return v2 != 0 ? 0x127 : 0;
  }
  return 3221225711LL;
}
