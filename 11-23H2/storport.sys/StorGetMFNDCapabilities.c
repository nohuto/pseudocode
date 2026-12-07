/*
 * XREFs of StorGetMFNDCapabilities
 * Callers:
 *     RaidAdapterStartMiniport
 *     StorQueryMFNDCapability
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorGetMFNDCapabilities(__int64 a1, char a2)
{
  void *v4; // rcx
  __int64 result; // rax
  __int64 v6; // rdx
  PVOID Pool; // rax
  void *v8; // rdi
  char v9; // [rsp+28h] [rbp-21h]
  _OWORD v10[2]; // [rsp+60h] [rbp+17h] BYREF
  int v11; // [rsp+88h] [rbp+3Fh]
  __int16 v12; // [rsp+9Ch] [rbp+53h]
  int v13; // [rsp+B0h] [rbp+67h] BYREF
  unsigned int v14; // [rsp+C0h] [rbp+77h] BYREF

  memset_0(v10, 0, 0x40uLL);
  v4 = *(void **)(a1 + 5968);
  v13 = 0;
  if ( v4 && !a2 )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(a1 + 568);
  if ( (*(_DWORD *)(v6 + 184) & 0x4000) == 0 || (*(_DWORD *)(v6 + 188) & 2) == 0 )
  {
    return 3221225659LL;
  }
  if ( a2 && v4 )
  {
    ExFreePoolWithTag(v4, 'FMaR');
    *(_QWORD *)(a1 + 5968) = 0LL;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x80uLL, 0x464D6152u, *(void **)(a1 + 8));
  v8 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  v11 = 32;
  v12 = 1;
  LODWORD(v10[0]) = v10[0] & 0xFFFFFF00 | 0xD2;
  result = StorSendMFNDCommand(a1, Pool, 0LL, 0x80u, v10, v9, 2u, 0, 0, 0LL, &v13);
  v14 = result;
  if ( (int)result < 0 )
  {
    StorMapMFNDErrorToNtStatus(v13, &v14);
    ExFreePoolWithTag(v8, 'FMaR');
    return v14;
  }
  else
  {
    *(_QWORD *)(a1 + 5968) = v8;
  }
  return result;
}
