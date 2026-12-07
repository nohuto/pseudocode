/*
 * XREFs of ?GetTransformList@InputTransform@@YAHPEAUtagWND@@IPEA_KPEAUtagINPUT_TRANSFORM@@D@Z
 * Callers:
 *     GetInputTransformList
 *     GetMiPInputTransform
 * Callees:
 *     ??0CAutoPushLockSh@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ?FindEntryByTime@@YAPEAUtagINPUTTRANSFORMENTRY@@PEAUtagINPUTTRANSFORMLIST@@PEAU1@_K@Z
 *     UserSetLastError
 */

__int64 __fastcall InputTransform::GetTransformList(
        InputTransform *this,
        struct tagWND *a2,
        __int64 a3,
        unsigned __int64 *a4,
        struct tagINPUT_TRANSFORM *a5)
{
  unsigned int v7; // r12d
  unsigned __int64 *v8; // rsi
  struct tagINPUTTRANSFORMLIST **v10; // rdx
  __int64 i; // rdi
  struct tagINPUTTRANSFORMLIST **EntryByTime; // rax
  unsigned __int64 *v13; // rbx
  unsigned __int64 v14; // rbx
  PULONG_PTR PushLock[11]; // [rsp+30h] [rbp-58h] BYREF

  v7 = (unsigned int)a2;
  v8 = (unsigned __int64 *)*((_QWORD *)this + 34);
  PushLock[1] = v8;
  if ( !v8 )
  {
    return 0LL;
  }
  CAutoPushLockSh::CAutoPushLockSh((CAutoPushLockSh *)PushLock, (struct _EX_PUSH_LOCK *)v8);
  v10 = (struct tagINPUTTRANSFORMLIST **)v8[1];
  if ( v10 == (struct tagINPUTTRANSFORMLIST **)(v8 + 1) )
  {
    ExReleasePushLockSharedEx(PushLock[0], 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  for ( i = 0LL; (unsigned int)i < v7; i = (unsigned int)(i + 1) )
  {
    EntryByTime = FindEntryByTime((struct tagINPUTTRANSFORMLIST *)v8, v10, *(_QWORD *)(a3 + 8 * i));
    v10 = EntryByTime;
    PushLock[2] = (PULONG_PTR)EntryByTime;
    if ( (_BYTE)a5 == 1 )
    {
      v13 = &a4[8 * (unsigned __int64)(unsigned int)i];
      if ( (unsigned __int64)v13 >= MmUserProbeAddress )
      {
        v13 = (unsigned __int64 *)MmUserProbeAddress;
      }
      *(_OWORD *)v13 = *(_OWORD *)(EntryByTime + 3);
      *((_OWORD *)v13 + 1) = *(_OWORD *)(EntryByTime + 5);
      *((_OWORD *)v13 + 2) = *(_OWORD *)(EntryByTime + 7);
      *((_OWORD *)v13 + 3) = *(_OWORD *)(EntryByTime + 9);
    }
    else
    {
      v14 = (unsigned __int64)(unsigned int)i << 6;
      *(_OWORD *)((char *)a4 + v14) = *(_OWORD *)(EntryByTime + 3);
      *(_OWORD *)((char *)a4 + v14 + 16) = *(_OWORD *)(EntryByTime + 5);
      *(_OWORD *)((char *)a4 + v14 + 32) = *(_OWORD *)(EntryByTime + 7);
      *(_OWORD *)((char *)a4 + v14 + 48) = *(_OWORD *)(EntryByTime + 9);
    }
  }
  ExReleasePushLockSharedEx(PushLock[0], 0);
  KeLeaveCriticalRegion();
  return 1LL;
}
