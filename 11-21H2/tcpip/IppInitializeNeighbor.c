/*
 * XREFs of IppInitializeNeighbor @ 0x1C0002C78
 * Callers:
 *     IppCreateAndInitializeNeighbor @ 0x1C0002BA4 (IppCreateAndInitializeNeighbor.c)
 * Callees:
 *     IppMapNeighbor @ 0x1C0002D6C (IppMapNeighbor.c)
 *     IppInsertNeighbor @ 0x1C0002FAC (IppInsertNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C00955D8 (IppDereferenceSubInterface.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 */

__int64 __fastcall IppInitializeNeighbor(__int64 a1, __int64 a2, const void *a3, int a4)
{
  size_t v7; // r8
  unsigned __int64 v8; // kr00_8
  __int64 v9; // rax
  void *v10; // rcx

  v7 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 16LL) + 6LL);
  v8 = MEMORY[0xFFFFF78000000008];
  *(_DWORD *)(a1 + 36) = a4;
  *(_DWORD *)(a1 + 24) = v8 / 0x2710 / 0x1F4 - 1;
  memmove((void *)(a1 + 136), a3, v7);
  *(_BYTE *)(a1 + 69) |= 0x80u;
  v9 = IppMapNeighbor(a1);
  if ( (a2 || (a2 = v9) != 0) && !*(_QWORD *)(a2 + 48) )
  {
    v10 = *(void **)(a1 + 16);
    if ( v10 != (void *)a2 )
    {
      if ( v10 )
        IppDereferenceSubInterface(v10);
      *(_QWORD *)(a1 + 16) = a2;
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 4));
    }
    IppInsertNeighbor(a1, a3);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    return a1;
  }
  else
  {
    IppCleanupNeighbor(a1);
    return 0LL;
  }
}
