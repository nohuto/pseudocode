/*
 * XREFs of NtfsInitializeViewIndexSearchKey @ 0x1C01A8080
 * Callers:
 *     NtfsQueryViewIndex @ 0x1C01A72F4 (NtfsQueryViewIndex.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 */

__int64 __fastcall NtfsInitializeViewIndexSearchKey(
        __int64 a1,
        int a2,
        const void **a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        _DWORD *a7)
{
  unsigned int v7; // edi
  SIZE_T v9; // r14
  PVOID PoolWithTag; // rax
  char v13; // al
  PVOID v15; // rax
  __int64 v16; // rcx

  v7 = 0;
  v9 = a4;
  if ( a5 || a3 || (*(_DWORD *)(a6 + 4) & 0x100) == 0 )
  {
    ClearFlagInterlocked((_DWORD *)(a6 + 4), 256);
    if ( a3 )
    {
      if ( *(unsigned __int16 *)a3 > (unsigned int)v9 )
        LODWORD(v9) = *(unsigned __int16 *)a3;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v9, 0x7646744Eu);
      *(_QWORD *)(a1 + 8) = PoolWithTag;
      memset(PoolWithTag, 0, (unsigned int)v9);
      memmove(*(void **)(a1 + 8), a3[1], *(unsigned __int16 *)a3);
      v13 = NtfsStatusDebugFlags;
      *(_DWORD *)a1 = v9;
      if ( v13 )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0x2D0E24u);
      *a7 = -1073741809;
    }
    else
    {
      v15 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x7646744Eu);
      *(_QWORD *)(a1 + 8) = v15;
      *(_DWORD *)a1 = v9;
      if ( a5 || (v16 = *(_QWORD *)(a6 + 152)) == 0 )
      {
        memset(v15, 0, v9);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0x2D0E41u);
        *a7 = -1073741809;
        if ( a2 == 32 )
          **(_DWORD **)(a1 + 8) = 256;
      }
      else
      {
        memmove(v15, *(const void **)((v16 & -(__int64)((*(_DWORD *)(a6 + 4) & 0x1000000) != 0)) + 0x178), v9);
        *a7 = -2147483642;
      }
    }
  }
  else
  {
    return (unsigned int)-2147483642;
  }
  return v7;
}
