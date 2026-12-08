/*
 * XREFs of RtlpHpStackTraceHeapSerialize
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     RtlAcquireSRWLockShared
 *     RtlLockHeap
 *     RtlpHpStackTraceAllocFindMapping
 *     RtlpHpStackTraceHeapGetContext
 *     RtlpWalkHeapInternal
 *     RtlReleaseSRWLockShared
 *     RtlUnlockHeap
 */

__int64 __fastcall RtlpHpStackTraceHeapSerialize(_DWORD *HeapHandle, __int64 a2)
{
  int v3; // r15d
  NTSTATUS Context; // eax
  _RTL_SRWLOCK *v6; // rbx
  bool v7; // zf
  int v8; // esi
  __int64 Mapping; // rax
  _RTL_SRWLOCK *v11; // [rsp+20h] [rbp-59h] BYREF
  __int64 DataAddress; // [rsp+28h] [rbp-51h] BYREF
  __int64 v13; // [rsp+30h] [rbp-49h]
  SIZE_T DataSize; // [rsp+38h] [rbp-41h]
  _RTL_HEAP_WALK_ENTRY v15; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v16[2]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v17; // [rsp+80h] [rbp+7h]
  __int64 v18; // [rsp+88h] [rbp+Fh]

  v3 = 0;
  Context = RtlpHpStackTraceHeapGetContext((__int64)HeapHandle, 0, (PVOID *)&v11);
  v6 = v11;
  v16[0] = 524290LL;
  if ( Context < 0 )
  {
    v6 = 0LL;
  }
  v16[1] = HeapHandle;
  v7 = HeapHandle[4] == -571548178;
  v11 = v6;
  if ( v7 )
  {
    v18 = *((_QWORD *)HeapHandle + 16) << 12;
    v18 += *((_QWORD *)HeapHandle + 11) << 12;
    v17 = *((_QWORD *)HeapHandle + 17) << 12;
    v6 = v11;
    v17 += *((_QWORD *)HeapHandle + 12) << 12;
  }
  else
  {
    v17 = *((_QWORD *)HeapHandle + 72) - *((_QWORD *)HeapHandle + 83);
    v18 = *((_QWORD *)HeapHandle + 71);
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(a2 + 16))(v16, 32LL, *(_QWORD *)(a2 + 24));
  if ( v8 >= 0 )
  {
    memset(&v15, 0, sizeof(v15));
    if ( v6 )
    {
      v3 = 1;
      RtlAcquireSRWLockShared(v6 + 1);
      ++*(_DWORD *)&v6->0;
    }
    RtlLockHeap(HeapHandle);
    while ( (int)RtlpWalkHeapInternal((__int64)HeapHandle, &v15, 1) >= 0 )
    {
      if ( (v15.Flags & 1) != 0 )
      {
        DataSize = v15.DataSize;
        DataAddress = (__int64)v15.DataAddress;
        v13 = 0LL;
        if ( v6 )
        {
          Mapping = RtlpHpStackTraceAllocFindMapping((__int64)v6, (__int64)v15.DataAddress);
          if ( Mapping )
          {
            v13 = *(_QWORD *)(Mapping + 16);
          }
        }
        v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(a2 + 16))(&DataAddress, 24LL, *(_QWORD *)(a2 + 24));
        if ( v8 < 0 )
        {
          goto LABEL_19;
        }
      }
    }
    DataAddress = 305450479LL;
    DataSize = 0xFFFFFFFFLL;
    v13 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(a2 + 16))(&DataAddress, 24LL, *(_QWORD *)(a2 + 24));
    if ( v8 >= 0 )
    {
      v8 = 0;
    }
LABEL_19:
    RtlUnlockHeap(HeapHandle);
    if ( v3 )
    {
      --*(_DWORD *)&v6->0;
      RtlReleaseSRWLockShared(v6 + 1);
    }
  }
  return (unsigned int)v8;
}
