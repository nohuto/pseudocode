/*
 * XREFs of MiModifiedPageWriter
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExWaitForRundownProtectionRelease
 *     IoBoostThreadIoPriority
 *     KeQueryPriorityThread
 *     KeResetEvent
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     MiCheckFreeModifiedReservations
 *     MiGatherPagefilePages
 *     MiMakePagefileWriterEntryAvailable
 *     MiStoreCheckCompleteWriteBatch
 *     MiStoreUpdateMemoryConditions
 *     MiUseLowIoPriorityForModifiedPages
 */

LONG __fastcall MiModifiedPageWriter(__int64 a1)
{
  __int64 v1; // rsi
  struct _KTHREAD *CurrentThread; // rdi
  _KEVENT *v4; // rbp
  _KEVENT *v5; // rbx
  NTSTATUS v6; // eax
  __int64 *v7; // r14
  bool v8; // zf
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r10
  __int64 v12; // r11
  unsigned __int8 v13; // al
  unsigned int v14; // r9d
  __int64 i; // rax
  _QWORD *v16; // rcx
  int v17; // eax
  int v18; // ebp
  int v19; // ecx
  __int64 v20; // rbx
  __int64 v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // eax
  __int64 v24; // rbx
  __int64 v25; // r15
  unsigned int v26; // ebp
  __int64 v27; // rax
  _QWORD *v28; // r14
  signed __int32 v30[8]; // [rsp+0h] [rbp-218h] BYREF
  int v31; // [rsp+40h] [rbp-1D8h]
  __int64 v32; // [rsp+48h] [rbp-1D0h]
  PVOID Object[2]; // [rsp+50h] [rbp-1C8h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+60h] [rbp-1B8h] BYREF
  PVOID v35[6]; // [rsp+C0h] [rbp-158h] BYREF
  struct _KWAIT_BLOCK v36; // [rsp+F0h] [rbp-128h] BYREF

  v1 = *(_QWORD *)a1;
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(*(_QWORD *)a1 + 984LL) = CurrentThread;
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 2u;
  v31 = KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, 18);
  _InterlockedExchange64((volatile __int64 *)(v1 + 992), 0LL);
  KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
  Object[0] = (PVOID)(v1 + 104);
  v35[0] = (PVOID)(v1 + 104);
  v4 = (_KEVENT *)(v1 + 920);
  v35[2] = (PVOID)(v1 + 960);
  Object[1] = (PVOID)(v1 + 776);
  v5 = (_KEVENT *)(v1 + 1048);
  v35[1] = (PVOID)(v1 + 920);
  v35[3] = (PVOID)(v1 + 736);
  v35[4] = (PVOID)(v1 + 1048);
LABEL_2:
  *(_QWORD *)(v1 + 880) = 0LL;
  *(_DWORD *)(v1 + 888) = 0;
  *(_BYTE *)(v1 + 714) = 0;
  MiStoreCheckCompleteWriteBatch(v1);
  v6 = KeWaitForMultipleObjects(2u, Object, WaitAny, WrPageOut, 0, 0, 0LL, &WaitBlockArray);
  *(_BYTE *)(v1 + 714) = 1;
  if ( v6 )
  {
    while ( !*(_DWORD *)(v1 + 108) )
    {
      if ( !*(_QWORD *)(v1 + 17824) )
      {
        goto LABEL_2;
      }
      --CurrentThread->SpecialApcDisable;
      MiStoreCheckCompleteWriteBatch(v1);
      v7 = (__int64 *)(v1 + 944);
      if ( (__int64 *)*v7 == v7 )
      {
        *(_BYTE *)(v1 + 713) = 1;
        v8 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v8
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        if ( !KeWaitForMultipleObjects(5u, v35, WaitAny, WrPageOut, 0, 0, 0LL, &v36) )
        {
          break;
        }
        --CurrentThread->SpecialApcDisable;
        *(_BYTE *)(v1 + 713) = 0;
      }
      if ( *(_DWORD *)(v1 + 740) )
      {
        KeResetEvent((PRKEVENT)(v1 + 736));
        if ( *(_DWORD *)(v1 + 732) )
        {
          IoBoostThreadIoPriority((volatile signed __int64 *)&CurrentThread->Header.Lock, 2, 0);
        }
      }
      if ( *(_DWORD *)(v1 + 924) )
      {
        KeResetEvent(v4);
        _InterlockedOr(v30, 0);
        v9 = *(_DWORD *)(v1 + 17048);
        if ( v9 )
        {
          v10 = v1 + 17056;
          v11 = v9;
          v12 = 1LL;
          do
          {
            v13 = *(_BYTE *)(*(_QWORD *)v10 + 206LL);
            if ( (v13 & (unsigned __int8)v12) != 0 )
            {
              v14 = 0;
              *(_BYTE *)(*(_QWORD *)v10 + 206LL) = v13 & 0xFE;
              for ( i = *(_QWORD *)v10; v14 < *(_DWORD *)(*(_QWORD *)v10 + 72LL); v14 += v12 )
              {
                v16 = *(_QWORD **)(*(_QWORD *)(i + 64) + 8LL * v14);
                if ( v16 && *v16 == 2575857425LL )
                {
                  MiMakePagefileWriterEntryAvailable(v16);
                }
                i = *(_QWORD *)v10;
              }
            }
            v10 += 8LL;
            v11 -= v12;
          }
          while ( v11 );
        }
      }
      if ( *(_DWORD *)(v1 + 1052) )
      {
        KeResetEvent(v5);
        MiStoreUpdateMemoryConditions(v1);
      }
      MiCheckFreeModifiedReservations(v1);
      if ( (__int64 *)*v7 == v7 )
      {
        v8 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v8
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
      else
      {
        v17 = *(_DWORD *)(v1 + 1184);
        if ( (v17 & 1) != 0
          && (v17 & 0xFFFFFFFE) == 0
          && _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 1184), 0, 1) == 1 )
        {
          v8 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v8
            && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery();
          }
          KeResetEvent((PRKEVENT)(v1 + 776));
          goto LABEL_2;
        }
        if ( MiUseLowIoPriorityForModifiedPages(v1) )
        {
          if ( *(_QWORD *)(v1 + 17824) < *(_QWORD *)(v1 + 768) )
          {
            v8 = CurrentThread->SpecialApcDisable++ == -1;
            if ( v8
              && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
            {
              KiCheckForKernelApcDelivery();
            }
            goto LABEL_2;
          }
          *(_DWORD *)(v1 + 760) = 4;
          v18 = KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, 4);
          v19 = 0;
        }
        else
        {
          if ( *(_DWORD *)(v1 + 732) )
          {
            IoBoostThreadIoPriority((volatile signed __int64 *)&CurrentThread->Header.Lock, 2, 0);
          }
          v18 = -1;
          v19 = 8;
        }
        v20 = *v7;
        if ( *(__int64 **)(*v7 + 8) != v7 || (v21 = *(_QWORD *)v20, *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20) )
        {
          __fastfail(3u);
        }
        *v7 = v21;
        *(_QWORD *)(v21 + 8) = v7;
        v22 = *(_DWORD *)(v20 + 40) & 0xFFFFFFE3;
        *(_QWORD *)v20 = 97LL;
        *(_DWORD *)(v20 + 40) = v19 | v22;
        v8 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v8
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        *(_QWORD *)(v20 + 200) = v20 + 208;
        MiGatherPagefilePages(v20);
        v5 = (_KEVENT *)(v1 + 1048);
        if ( v18 == -1 )
        {
          v4 = (_KEVENT *)(v1 + 920);
        }
        else
        {
          if ( KeQueryPriorityThread(CurrentThread) != 18 )
          {
            KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, v18);
          }
          *(_DWORD *)(v1 + 760) = 18;
          v5 = (_KEVENT *)(v1 + 1048);
          v4 = (_KEVENT *)(v1 + 920);
        }
      }
    }
  }
  if ( *(_DWORD *)(v1 + 732) )
  {
    IoBoostThreadIoPriority((volatile signed __int64 *)&CurrentThread->Header.Lock, 2, 0);
  }
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v1 + 992));
  v23 = *(_DWORD *)(v1 + 17048);
  if ( v23 )
  {
    v24 = v1 + 17056;
    v32 = *(unsigned int *)(v1 + 17048);
    v25 = v23;
    do
    {
      if ( *(_QWORD *)v24 )
      {
        --CurrentThread->SpecialApcDisable;
        v26 = 0;
        v27 = *(_QWORD *)v24;
        if ( *(_DWORD *)(*(_QWORD *)v24 + 72LL) )
        {
          do
          {
            v28 = *(_QWORD **)(*(_QWORD *)(v27 + 64) + 8LL * v26);
            if ( v28 )
            {
              while ( *v28 == 97LL )
              {
                *(_BYTE *)(v1 + 713) = 1;
                v8 = CurrentThread->SpecialApcDisable++ == -1;
                if ( v8
                  && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
                {
                  KiCheckForKernelApcDelivery();
                }
                KeWaitForSingleObject((PVOID)(v1 + 960), WrPageOut, 0, 0, 0LL);
                --CurrentThread->SpecialApcDisable;
              }
            }
            v27 = *(_QWORD *)v24;
            ++v26;
          }
          while ( v26 < *(_DWORD *)(*(_QWORD *)v24 + 72LL) );
          v25 = v32;
        }
        v8 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v8
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
      v24 += 8LL;
      v32 = --v25;
    }
    while ( v25 );
  }
  KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, v31);
  return KeSetEvent((PRKEVENT)(v1 + 800), 0, 0);
}
