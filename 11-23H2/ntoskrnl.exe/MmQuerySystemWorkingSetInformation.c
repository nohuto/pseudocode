/*
 * XREFs of MmQuerySystemWorkingSetInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset
 *     MiGetAnyMultiplexedVm
 *     MiGetCurrentMultiplexedVm
 *     MiGetSharedVm
 *     MiGetStandbyRepurposed
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 */

_UNKNOWN **__fastcall MmQuerySystemWorkingSetInformation(int a1, _QWORD *a2)
{
  _UNKNOWN **result; // rax
  __int64 CurrentMultiplexedVm; // rdi
  int v5; // r8d
  __int64 v6; // rbp
  __int64 v7; // rsi
  unsigned __int8 v8; // r14
  LONG *SharedVm; // rax
  LONG *v10; // rax
  int StandbyRepurposed; // eax
  __int64 v12; // r8
  _UNKNOWN **v13; // rcx
  __int64 v14; // rdx
  char *AnyMultiplexedVm; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  *((_DWORD *)a2 + 15) = 0;
  if ( a1 == 2 )
  {
    CurrentMultiplexedVm = MiGetCurrentMultiplexedVm();
    if ( !CurrentMultiplexedVm )
    {
      return (_UNKNOWN **)memset(a2, 0, 0x40uLL);
    }
  }
  else
  {
    v14 = (unsigned int)(a1 - 3);
    if ( a1 == 3 )
    {
      AnyMultiplexedVm = MiGetAnyMultiplexedVm(2, v14, 3LL);
    }
    else
    {
      if ( a1 != 4 )
      {
        return result;
      }
      AnyMultiplexedVm = MiGetAnyMultiplexedVm(1, v14, 4LL);
    }
    CurrentMultiplexedVm = (__int64)AnyMultiplexedVm;
  }
  v6 = (unsigned int)(v5 - 2);
  v7 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(CurrentMultiplexedVm + 174));
  v8 = MiLockWorkingSetShared(CurrentMultiplexedVm);
  SharedVm = (LONG *)MiGetSharedVm(CurrentMultiplexedVm);
  ExAcquireSpinLockExclusiveAtDpcLevel(SharedVm + 16);
  *a2 = *(_QWORD *)(CurrentMultiplexedVm + 128);
  a2[1] = *(_QWORD *)(CurrentMultiplexedVm + 160);
  *((_DWORD *)a2 + 4) = *(_DWORD *)(CurrentMultiplexedVm + 4);
  a2[3] = *(_QWORD *)(CurrentMultiplexedVm + 112);
  a2[4] = *(_QWORD *)(CurrentMultiplexedVm + 120);
  if ( *(char *)(CurrentMultiplexedVm + 184) < 0 )
  {
    *((_DWORD *)a2 + 15) |= 4u;
  }
  if ( (*(_BYTE *)(CurrentMultiplexedVm + 184) & 0x40) != 0 )
  {
    *((_DWORD *)a2 + 15) |= 1u;
  }
  a2[6] = *(_QWORD *)(v7 + 8 * v6 + 6984);
  v10 = (LONG *)MiGetSharedVm(CurrentMultiplexedVm);
  ExReleaseSpinLockExclusiveFromDpcLevel(v10 + 16);
  MiUnlockWorkingSetShared(CurrentMultiplexedVm, v8);
  StandbyRepurposed = MiGetStandbyRepurposed(v7, 1u);
  v12 = *a2;
  v13 = (_UNKNOWN **)a2[6];
  *((_DWORD *)a2 + 14) = StandbyRepurposed;
  result = (_UNKNOWN **)(v12 + *(_QWORD *)(v7 + 6976));
  if ( result > v13 )
  {
    result = v13;
  }
  a2[1] <<= 12;
  *a2 = v12 << 12;
  a2[5] = result;
  return result;
}
