/*
 * XREFs of InitializeNewTable
 * Callers:
 *     InitializeRestartState
 *     NtfsCheckpointVolume
 *     NtfsExtendRestartTable
 *     NtfsInitializeRestartTable
 * Callees:
 *     Feature_2590726458__private_IsEnabledDeviceUsage
 *     memset
 *     NtfsLinkRestartTable
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall InitializeNewTable(unsigned int a1, unsigned int a2, __int16 a3, __int64 a4)
{
  unsigned __int64 v6; // r10
  __int16 v8; // r14
  unsigned int v9; // ebx
  _WORD *PoolWithTag; // rax
  _WORD *v11; // rdi
  __int64 result; // rax
  unsigned int v13; // r8d

  v6 = a2 * (unsigned __int64)a1;
  v8 = a1;
  if ( v6 > 0xFFFFFFFF )
  {
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_12;
    }
    v13 = 1448954;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, v13);
LABEL_12:
    ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
  }
  if ( (int)v6 + 24 < (unsigned int)v6 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_12;
    }
    v13 = 1448958;
    goto LABEL_11;
  }
  v9 = v6 + 24;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v6 + 24), 'LFtN');
  *(_QWORD *)(a4 + 208) = PoolWithTag;
  v11 = PoolWithTag;
  memset(PoolWithTag, 0, v9);
  *v11 = v8;
  v11[1] = a2;
  *((_DWORD *)v11 + 3) = -1;
  v11[3] = a3;
  result = Feature_2590726458__private_IsEnabledDeviceUsage();
  if ( !(_DWORD)result || a2 )
  {
    return NtfsLinkRestartTable(a3, v11);
  }
  return result;
}
