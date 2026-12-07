/*
 * XREFs of InetContinueEnumeratePort
 * Callers:
 *     InetContinueEnumeratePortPool
 * Callees:
 *     DereferenceAssignmentArray
 *     EnumerateAndReferenceEndpointInAssignment
 */

_QWORD *__fastcall InetContinueEnumeratePort(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 *v10; // r9
  __int64 *v11; // rax
  _QWORD *v12; // rbx
  __int64 v14; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a4 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
  {
    ;
  }
  v9 = *(_QWORD *)a4;
  v10 = *(__int64 **)(a4 + 24);
  *v10 = *(_QWORD *)a4;
  if ( v9 && (v9 & 3) == 0 )
  {
    *(_QWORD *)((v9 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v10;
  }
  v11 = EnumerateAndReferenceEndpointInAssignment(a1, v7, v8, v10, *(_BYTE *)(a4 + 52));
  if ( v11 )
  {
    v12 = (_QWORD *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
    *(_QWORD *)a4 = *v12;
    *v12 = a4;
    *(_QWORD *)(a4 + 24) = v12;
    v14 = *(_QWORD *)a4;
    if ( *(_QWORD *)a4 && (v14 & 3) == 0 )
    {
      *(_QWORD *)((v14 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = a4;
    }
  }
  else
  {
    DereferenceAssignmentArray(v4);
    v12 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v12;
}
