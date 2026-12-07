/*
 * XREFs of WbAddHeapExecutedBlockToCache
 * Callers:
 *     WbGetHeapExecutedBlock
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     sub_140706E98
 *     sub_140706FC0
 *     sub_140707B74
 *     WbAddHeapExecutedBlockToLRU
 */

__int64 __fastcall WbAddHeapExecutedBlockToCache(__int64 a1, __int64 a2, _QWORD *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v4; // rdi
  __int64 *v8; // rax
  __int64 *v9; // rbx
  int v10; // eax
  UINT v11; // r8d
  int v12; // ebx
  char v13; // bp
  struct _KTHREAD *v14; // rax
  bool v15; // zf
  unsigned int v17; // [rsp+60h] [rbp+8h] BYREF
  __int64 v18; // [rsp+78h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = (unsigned __int64 *)(a1 + 48);
  v17 = 0;
  v18 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v8 = (__int64 *)KeAbPreAcquire(a1 + 48, 0LL);
  v9 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v8, (__int64)v4);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 18) = 1;
  }
  v10 = sub_140706FC0(a1, *(_QWORD *)(a2 + 48), &v18, (int *)&v17);
  v12 = v10;
  if ( v10 >= 0 )
  {
    if ( a3 )
    {
      *a3 = v18;
    }
  }
  else if ( v10 == -1073741198 )
  {
    v12 = sub_140707B74(a1 + 8, a2, v11, *(_QWORD *)(a2 + 48), 8u, v17);
    if ( v12 >= 0 )
    {
      v12 = sub_140706E98(a2);
      if ( v12 >= 0 )
      {
        if ( a3 )
        {
          *a3 = 0LL;
        }
        v12 = WbAddHeapExecutedBlockToLRU(a1, a2);
      }
    }
  }
  v13 = _InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v13 & 2) != 0 && (v13 & 4) == 0 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  v14 = KeGetCurrentThread();
  v15 = v14->SpecialApcDisable++ == -1;
  if ( v15 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v14->ApcState.ApcListHead[0].Flink != &v14->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return (unsigned int)v12;
}
