/*
 * XREFs of InetContinueEnumeratePort @ 0x1C0097730
 * Callers:
 *     InetContinueEnumeratePortPool @ 0x1C00976A8 (InetContinueEnumeratePortPool.c)
 * Callees:
 *     EnumerateAndReferenceEndpointInAssignment @ 0x1C00977F8 (EnumerateAndReferenceEndpointInAssignment.c)
 *     DereferenceAssignmentArray @ 0x1C00AC5F8 (DereferenceAssignmentArray.c)
 */

__int64 *__fastcall InetContinueEnumeratePort(int a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rbx
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rax
  _QWORD *v10; // r9
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 *v13; // rbx
  __int64 v15; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v4 = a4[4];
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  v9 = *a4;
  v10 = (_QWORD *)a4[3];
  *v10 = *a4;
  if ( v9 && (v9 & 3) == 0 )
    *(_QWORD *)((v9 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v10;
  v11 = (_QWORD *)EnumerateAndReferenceEndpointInAssignment(a1, v7, v8, (_DWORD)v10, *((_BYTE *)a4 + 52));
  if ( v11 )
  {
    v13 = (__int64 *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
    *a4 = *v13;
    *v13 = (__int64)a4;
    a4[3] = (__int64)v13;
    v15 = *a4;
    if ( *a4 && (v15 & 3) == 0 )
      *(_QWORD *)((v15 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = a4;
  }
  else
  {
    DereferenceAssignmentArray(v4, v12);
    v13 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v13;
}
