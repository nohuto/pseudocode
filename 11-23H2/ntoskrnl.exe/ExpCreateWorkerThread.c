/*
 * XREFs of ExpCreateWorkerThread
 * Callers:
 *     ExpPartitionCreatePoolInternal
 *     ExpWorkQueueManagerThread
 * Callees:
 *     ExpPartitionCreateSystemThread
 *     KeBoostPriorityThread
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ZwClose
 */

__int64 __fastcall ExpCreateWorkerThread(__int64 a1, _WORD *a2, __int64 a3, __int64 a4)
{
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  int SystemThread; // edi
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  int Object; // [rsp+20h] [rbp-38h]
  PVOID v12; // [rsp+60h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp+18h] BYREF

  Handle = 0LL;
  _m_prefetchw((const void *)(a1 + 712));
  v5 = *(_DWORD *)(a1 + 712);
  do
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 712), (v5 + 1) | 0x4000, v5);
  }
  while ( v6 != v5 );
  SystemThread = ExpPartitionCreateSystemThread(
                   *(_QWORD *)(a1 + 688),
                   *(USHORT **)(a1 + 696),
                   (__int64)a2,
                   a4,
                   Object,
                   (__int64)ExpWorkerThread,
                   a1,
                   a2,
                   (__int64)&Handle);
  if ( SystemThread < 0 )
  {
    _m_prefetchw((const void *)(a1 + 712));
    v9 = *(_DWORD *)(a1 + 712);
    do
    {
      v10 = v9;
      v9 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 712), (v9 & 0x3FFF) - 1, v9);
    }
    while ( v10 != v9 );
  }
  else
  {
    v12 = 0LL;
    if ( ObReferenceObjectByHandle(Handle, 0x20u, (POBJECT_TYPE)PsThreadType, 0, &v12, 0LL) >= 0 )
    {
      KeBoostPriorityThread((__int64)v12, 8);
      ObfDereferenceObject(v12);
    }
    ZwClose(Handle);
  }
  return (unsigned int)SystemThread;
}
