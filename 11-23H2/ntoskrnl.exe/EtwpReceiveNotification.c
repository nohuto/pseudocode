/*
 * XREFs of EtwpReceiveNotification
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwpReleaseQueueEntry
 *     EtwpUnreferenceDataBlock
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegionThread
 *     memmove
 */

__int64 __fastcall EtwpReceiveNotification(void *a1, unsigned int a2, char a3, _DWORD *a4)
{
  int v4; // esi
  struct _LIST_ENTRY *Flink; // r14
  struct _KTHREAD *CurrentThread; // rax
  struct _LIST_ENTRY *v11; // rbx
  char *p_Blink; // r14
  __int64 *v13; // rdi
  __int64 v14; // rdx
  __int64 **v15; // rax
  __int64 v16; // rbp
  char *v17; // r12
  signed __int32 v18; // ebx
  __int64 *v20; // rax

  v4 = 0;
  Flink = KeGetCurrentThread()->ApcState.Process[1].ReadyListHead.Flink;
  if ( !Flink )
  {
    return (unsigned int)-1073741811;
  }
  CurrentThread = KeGetCurrentThread();
  v11 = Flink + 1;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&Flink[1], 0);
  p_Blink = (char *)&Flink[1].Blink;
  v13 = *(__int64 **)p_Blink;
  if ( *(char **)p_Blink == p_Blink )
  {
LABEL_15:
    ExReleasePushLockEx(v11, 0LL);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return (unsigned int)-2147483622;
  }
  while ( 1 )
  {
    v14 = *v13;
    if ( a3 == (*(_BYTE *)(v13[3] + 99) & 1) )
    {
      break;
    }
    v13 = (__int64 *)*v13;
    if ( (char *)v14 == p_Blink )
    {
      goto LABEL_15;
    }
  }
  if ( *(__int64 **)(v14 + 8) != v13 )
  {
    goto LABEL_19;
  }
  v15 = (__int64 **)v13[1];
  if ( *v15 != v13 )
  {
    goto LABEL_19;
  }
  *v15 = (__int64 *)v14;
  *(_QWORD *)(v14 + 8) = v15;
  v16 = v13[2];
  if ( *(_DWORD *)(v16 + 4) <= a2 )
  {
    goto LABEL_7;
  }
  v20 = *(__int64 **)p_Blink;
  if ( *(char **)(*(_QWORD *)p_Blink + 8LL) != p_Blink )
  {
LABEL_19:
    __fastfail(3u);
  }
  *v13 = (__int64)v20;
  v4 = -1073741789;
  v13[1] = (__int64)p_Blink;
  v20[1] = (__int64)v13;
  *(_QWORD *)p_Blink = v13;
LABEL_7:
  v17 = *(char **)p_Blink;
  *a4 = *(_DWORD *)(v16 + 4);
  ExReleasePushLockEx(v11, 0LL);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v4 >= 0 )
  {
    v18 = _InterlockedIncrement((volatile signed __int32 *)(v16 + 20));
    memmove(a1, (const void *)v16, *(unsigned int *)(v16 + 4));
    *((_QWORD *)a1 + 3) = 0LL;
    *((_DWORD *)a1 + 5) = v18;
    *((_DWORD *)a1 + 6) = *((unsigned __int16 *)v13 + 24);
    if ( *(_BYTE *)(v16 + 12) )
    {
      *((_DWORD *)a1 + 4) = *((unsigned __int16 *)v13 + 25);
    }
    EtwpUnreferenceDataBlock((volatile signed __int32 *)v16);
    EtwpReleaseQueueEntry((char *)v13, 1);
    if ( v17 != p_Blink )
    {
      return 261;
    }
  }
  return (unsigned int)v4;
}
