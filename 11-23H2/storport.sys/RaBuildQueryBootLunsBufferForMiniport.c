/*
 * XREFs of RaBuildQueryBootLunsBufferForMiniport
 * Callers:
 *     RaidAdapterQueryBootLunsIoctl
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaBuildQueryBootLunsBufferForMiniport(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  _DWORD *Pool; // rax
  __int64 result; // rax

  v4 = 0;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x6CuLL, 0x72536152u, *(void **)(a1 + 8));
  if ( Pool )
  {
    Pool[4] = 2954880;
    *Pool = 28;
    Pool[3] = *(_DWORD *)(a1 + 4060);
    Pool[6] = 80;
    Pool[8] = 80;
    Pool[7] = 1;
  }
  else
  {
    v4 = -1073741670;
  }
  *a3 = Pool;
  result = v4;
  *a4 = 108;
  return result;
}
