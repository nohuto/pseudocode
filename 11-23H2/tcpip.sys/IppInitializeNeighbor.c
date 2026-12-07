/*
 * XREFs of IppInitializeNeighbor
 * Callers:
 *     IppCreateAndInitializeNeighbor
 * Callees:
 *     IppCleanupNeighbor
 *     IppDereferenceSubInterface
 *     IppInsertNeighbor
 *     IppMapNeighbor
 *     memmove
 */

__int64 __fastcall IppInitializeNeighbor(__int64 a1, __int64 a2, const void *a3, int a4)
{
  size_t v7; // r8
  __int64 v8; // rax
  void *v9; // rcx

  v7 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 16LL) + 6LL);
  *(_DWORD *)(a1 + 36) = a4;
  *(_DWORD *)(a1 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4 - 1;
  memmove((void *)(a1 + 136), a3, v7);
  *(_BYTE *)(a1 + 69) |= 0x80u;
  v8 = IppMapNeighbor(a1);
  if ( (a2 || (a2 = v8) != 0) && !*(_QWORD *)(a2 + 48) )
  {
    v9 = *(void **)(a1 + 16);
    if ( v9 != (void *)a2 )
    {
      if ( v9 )
      {
        IppDereferenceSubInterface(v9);
      }
      *(_QWORD *)(a1 + 16) = a2;
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 4));
    }
    IppInsertNeighbor(a1, (__int64)a3);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    return a1;
  }
  else
  {
    IppCleanupNeighbor((_QWORD *)a1);
    return 0LL;
  }
}
