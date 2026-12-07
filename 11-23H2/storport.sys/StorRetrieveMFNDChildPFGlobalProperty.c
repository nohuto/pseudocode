/*
 * XREFs of StorRetrieveMFNDChildPFGlobalProperty
 * Callers:
 *     StorMFNDNameSpaceReadWrite
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorRetrieveMFNDChildPFGlobalProperty(__int64 a1, char a2)
{
  __int64 result; // rax
  PVOID Pool; // rax
  void *v5; // rdi
  char v6; // [rsp+28h] [rbp-80h]
  _OWORD v7[2]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+88h] [rbp-20h]
  unsigned int v9; // [rsp+B0h] [rbp+8h] BYREF
  int v10; // [rsp+B8h] [rbp+10h] BYREF

  LOBYTE(v10) = a2;
  memset_0(v7, 0, 0x40uLL);
  v10 = 0;
  if ( (*(_BYTE *)(a1 + 111) & 1) == 0 )
  {
    return 3221225659LL;
  }
  if ( *(_QWORD *)(a1 + 6032) )
  {
    return 0LL;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x200uLL, 0x464D6152u, *(void **)(a1 + 8));
  v5 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  LODWORD(v7[0]) = 10;
  v8 = v8 & 0xFFFFFF00 | 0xD2;
  result = StorSendMFNDCommand(a1, Pool, 0LL, 0x200u, v7, v6, 2u, 0, 0, 0LL, &v10);
  v9 = result;
  if ( (int)result < 0 )
  {
    StorMapMFNDErrorToNtStatus(v10, &v9);
    ExFreePoolWithTag(v5, 'FMaR');
    return v9;
  }
  else
  {
    *(_QWORD *)(a1 + 6032) = v5;
  }
  return result;
}
