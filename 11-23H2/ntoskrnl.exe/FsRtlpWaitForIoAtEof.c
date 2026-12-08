/*
 * XREFs of FsRtlpWaitForIoAtEof
 * Callers:
 *     FsRtlAcquireEofLock
 *     FsRtlGetIoAtEof
 * Callees:
 *     FsRtlAcquireHeaderMutex
 *     FsRtlReleaseHeaderMutex
 *     IoBoostThreadIoPriority
 *     KeQueryPriorityThread
 *     KeSetPriorityBoost
 *     KeWaitForSingleObject
 *     PsBoostThreadIoEx
 *     PsGetIoPriorityThread
 */

char __fastcall FsRtlpWaitForIoAtEof(__int64 a1, volatile signed __int32 *a2, __int64 a3)
{
  _KTHREAD *CurrentThread; // r15
  volatile signed __int64 *v6; // r14
  int IoPriorityThread; // esi
  int v8; // eax
  int v9; // r9d
  KPRIORITY PriorityThread; // edi
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 **v14; // rax
  KPRIORITY v16; // ecx
  KPRIORITY v17; // eax
  int v18; // ecx
  int v19; // eax
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  __int64 **v21; // [rsp+38h] [rbp-38h]
  __int16 Object; // [rsp+40h] [rbp-30h] BYREF
  char v23; // [rsp+42h] [rbp-2Eh]
  char v24; // [rsp+43h] [rbp-2Dh]
  int v25; // [rsp+44h] [rbp-2Ch]
  _QWORD v26[4]; // [rsp+48h] [rbp-28h] BYREF
  KPRIORITY v27; // [rsp+68h] [rbp-8h]
  int v28; // [rsp+6Ch] [rbp-4h]

  v20 = 0LL;
  v21 = 0LL;
  v24 = 0;
  CurrentThread = KeGetCurrentThread();
  v6 = *(volatile signed __int64 **)a1;
  IoPriorityThread = PsGetIoPriorityThread((__int64)CurrentThread);
  if ( IoPriorityThread >= 2 )
  {
    IoPriorityThread = 2;
  }
  if ( IoPriorityThread > 1 && !*(_BYTE *)(a1 + 36) )
  {
    v8 = PsGetIoPriorityThread((__int64)v6);
    if ( v8 < v9 )
    {
      PsBoostThreadIoEx((__int64)v6, 0, 0, 0LL);
      IoBoostThreadIoPriority(v6, IoPriorityThread, 0);
      *(_BYTE *)(a1 + 36) = 1;
    }
  }
  PriorityThread = KeQueryPriorityThread(CurrentThread);
  if ( PriorityThread >= 15 )
  {
    PriorityThread = 15;
  }
  if ( PriorityThread > *(_DWORD *)(a1 + 32) )
  {
    *(_DWORD *)(a1 + 32) = PriorityThread;
    if ( PriorityThread > KeQueryPriorityThread((PKTHREAD)v6) )
    {
      KeSetPriorityBoost((_KTHREAD *)v6, PriorityThread, v11);
    }
  }
  v12 = *(_QWORD *)(a1 + 16);
  v13 = a1 + 8;
  while ( v12 != v13 )
  {
    v16 = *(_DWORD *)(v12 + 56);
    if ( v16 >= PriorityThread && *(_DWORD *)(v12 + 60) >= IoPriorityThread )
    {
      break;
    }
    v17 = PriorityThread;
    if ( PriorityThread <= v16 )
    {
      v17 = *(_DWORD *)(v12 + 56);
    }
    v18 = *(_DWORD *)(v12 + 60);
    *(_DWORD *)(v12 + 56) = v17;
    v19 = IoPriorityThread;
    if ( IoPriorityThread <= v18 )
    {
      v19 = v18;
    }
    *(_DWORD *)(v12 + 60) = v19;
    v12 = *(_QWORD *)(v12 + 8);
  }
  v25 = 0;
  v26[1] = v26;
  v26[0] = v26;
  v14 = *(__int64 ***)(a1 + 16);
  Object = 1;
  v23 = 6;
  v26[3] = CurrentThread;
  v27 = PriorityThread;
  v28 = IoPriorityThread;
  v26[2] = a3;
  if ( *v14 != (__int64 *)v13 )
  {
    __fastfail(3u);
  }
  v21 = v14;
  v20 = a1 + 8;
  *v14 = &v20;
  *(_QWORD *)(a1 + 16) = &v20;
  FsRtlReleaseHeaderMutex(a1, a2);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  FsRtlAcquireHeaderMutex(a1, a2);
  if ( a3 >= 0 && a3 <= *(_QWORD *)(*(_QWORD *)(a1 + 24) + 40LL) )
  {
    return 0;
  }
  if ( IoPriorityThread < 2 && v28 >= 2 && !*(_BYTE *)(a1 + 36) )
  {
    PsBoostThreadIoEx((__int64)CurrentThread, 0, 0, 0LL);
    *(_BYTE *)(a1 + 36) = 1;
  }
  return 1;
}
