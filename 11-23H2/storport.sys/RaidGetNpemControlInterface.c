/*
 * XREFs of RaidGetNpemControlInterface
 * Callers:
 *     RaidQueryLedStateByNpem
 *     RaidSetLedStateByNpem
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RaidAllocatePool
 *     RaidQueryNpemControlInterface
 */

__int64 __fastcall RaidGetNpemControlInterface(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 v5; // rax
  PVOID Pool; // rax
  PVOID v7; // rbx
  __int64 v8; // rdx
  NTSTATUS NpemControlInterface; // ebp

  if ( !a2 )
  {
    return 3221225485LL;
  }
  v3 = a1[8];
  if ( *(_DWORD *)v3 != 1094997074 )
  {
    return 3221225485LL;
  }
  if ( !v3 )
  {
    return 3221225473LL;
  }
  v5 = *(_QWORD *)(v3 + 5624);
  if ( v5 )
  {
    *a2 = v5;
    return 0LL;
  }
  else
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x40uLL, 0x504E6152u, a1);
    v7 = Pool;
    if ( Pool )
    {
      NpemControlInterface = RaidQueryNpemControlInterface(*(PDEVICE_OBJECT *)(v3 + 32), (_LARGE_INTEGER)Pool);
      if ( NpemControlInterface < 0
        || (LOBYTE(v8) = 1,
            NpemControlInterface = (*((__int64 (__fastcall **)(_QWORD, __int64))v7 + 4))(*((_QWORD *)v7 + 1), v8),
            NpemControlInterface < 0) )
      {
        ExFreePoolWithTag(v7, 'PNaR');
        v7 = 0LL;
      }
      else
      {
        *a2 = v7;
      }
      *(_QWORD *)(v3 + 5624) = v7;
      return (unsigned int)NpemControlInterface;
    }
    else
    {
      return 3221225626LL;
    }
  }
}
