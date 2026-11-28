/*
 * XREFs of ValStateInitialize @ 0x1800806EC
 * Callers:
 *     BaseRegGetClassKeyValueState @ 0x18007FAE4 (BaseRegGetClassKeyValueState.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800C2FD8 (BaseRegQueryInfoKeyOldInternal.c)
 * Callees:
 *     ValStateUpdate @ 0x1800043BC (ValStateUpdate.c)
 *     BaseRegGetUserAndMachineClass @ 0x1800446B4 (BaseRegGetUserAndMachineClass.c)
 *     ValStateRelease @ 0x1800455EC (ValStateRelease.c)
 */

__int64 __fastcall ValStateInitialize(_QWORD *a1, void *a2)
{
  int UserAndMachineClass; // edi
  _QWORD *Heap; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  void *v9; // rax
  HANDLE v10; // rcx
  void *v11; // [rsp+60h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  Handle = 0LL;
  UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, a2, 0x2000000, &Handle, &v11);
  if ( UserAndMachineClass < 0 )
    return (unsigned int)UserAndMachineClass;
  if ( !v11 || !Handle )
  {
    *a1 = 0LL;
    return 0LL;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x34uLL);
  v7 = Heap;
  if ( Heap )
  {
    Heap[3] = 0LL;
    v8 = (__int64)Heap;
    Heap[4] = 0LL;
    Heap[5] = 0LL;
    v9 = v11;
    *((_DWORD *)v7 + 8) |= 1u;
    v7[1] = v9;
    v7[2] = Handle;
    *v7 = a2;
    UserAndMachineClass = ValStateUpdate(v8);
    if ( UserAndMachineClass < 0 )
      ValStateRelease((void **)v7);
    else
      *a1 = v7;
    return (unsigned int)UserAndMachineClass;
  }
  v10 = v11;
  if ( v11 == a2 )
    v10 = Handle;
  NtClose(v10);
  return 3221225495LL;
}
