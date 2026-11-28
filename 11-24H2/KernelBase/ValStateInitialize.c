/*
 * XREFs of ValStateInitialize @ 0x1800AC8D4
 * Callers:
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800483B0 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegEnumValueOld @ 0x1800AC310 (BaseRegEnumValueOld.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18004F9A0 (BaseRegGetUserAndMachineClass.c)
 *     ValStateRelease @ 0x1800AE100 (ValStateRelease.c)
 *     ValStateUpdate @ 0x1800EBAA8 (ValStateUpdate.c)
 */

__int64 __fastcall ValStateInitialize(_QWORD *a1, HANDLE a2)
{
  int UserAndMachineClass; // edi
  _QWORD *Heap; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rcx
  HANDLE v8; // rax
  HANDLE v10; // rcx
  HANDLE Handle; // [rsp+60h] [rbp+18h] BYREF
  void *v12; // [rsp+68h] [rbp+20h] BYREF

  Handle = 0LL;
  v12 = 0LL;
  UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, a2, 0x2000000, &v12, &Handle);
  if ( UserAndMachineClass < 0 )
    return (unsigned int)UserAndMachineClass;
  if ( Handle && v12 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x34uLL);
    v6 = Heap;
    if ( Heap )
    {
      Heap[3] = 0LL;
      v7 = Heap;
      Heap[4] = 0LL;
      Heap[5] = 0LL;
      v8 = Handle;
      *((_DWORD *)v6 + 8) |= 1u;
      v6[1] = v8;
      v6[2] = v12;
      *v6 = a2;
      UserAndMachineClass = ValStateUpdate(v7);
      if ( UserAndMachineClass < 0 )
        ValStateRelease(v6);
      else
        *a1 = v6;
      return (unsigned int)UserAndMachineClass;
    }
    v10 = Handle;
    if ( Handle == a2 )
      v10 = v12;
    NtClose(v10);
    return 3221225495LL;
  }
  else
  {
    *a1 = 0LL;
    return 0LL;
  }
}
