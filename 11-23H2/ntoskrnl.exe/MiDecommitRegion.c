/*
 * XREFs of MiDecommitRegion
 * Callers:
 *     MiFreeToSubAllocatedRegion
 *     MiLoadDataIntoVsmEnclave
 *     MiLoadSectionIntoVsmEnclave
 *     MmFreeVirtualMemory
 * Callees:
 *     MiDecommitPages
 *     MiFillCommitReturnInfo
 *     MiFreeLargePages
 *     MiGetProcessPartition
 *     MiGetPteAddress
 *     MiReturnCommit
 *     MiReturnFullProcessCharges
 */

__int64 __fastcall MiDecommitRegion(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // r14
  _KPROCESS *Process; // rbp
  unsigned __int64 PteAddress; // rsi
  unsigned int v8; // r15d
  __int64 v9; // rax
  __int64 v10; // r10
  __int64 v11; // rsi
  unsigned int v12; // ecx
  __int64 v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  unsigned __int64 v16; // r8
  __int64 v17; // r9
  __int64 ProcessPartition; // rax
  __int64 v20; // r10
  __int64 v21; // rax
  __int128 v22; // [rsp+30h] [rbp-78h] BYREF
  _OWORD v23[2]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v24; // [rsp+60h] [rbp-48h]
  __int64 v25; // [rsp+70h] [rbp-38h]
  __int64 v26; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v27; // [rsp+C8h] [rbp+20h] BYREF

  v25 = 0LL;
  memset(v23, 0, sizeof(v23));
  v4 = 0LL;
  v27 = 0LL;
  v24 = 0LL;
  v22 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  PteAddress = MiGetPteAddress(a3);
  v8 = MiDecommitPages(a2, PteAddress, (__int64)Process, a1, 1, v23);
  v9 = MiGetPteAddress(a2);
  v10 = v25;
  v11 = ((__int64)(PteAddress - v9) >> 3) - v24 + 1;
  v26 = 0LL;
  if ( v25 )
  {
    ProcessPartition = MiGetProcessPartition((__int64)Process);
    v21 = MiFreeLargePages(ProcessPartition, v20, &v26, &v27, 0);
    v10 = v25;
    v4 = v26;
    *((_QWORD *)&v23[0] + 1) = v21;
  }
  v12 = *(_DWORD *)(a1 + 52);
  v13 = v12;
  LODWORD(v13) = v12 & 0x7FFFFFFF;
  v14 = (v13 | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 31)) - v11;
  *(_BYTE *)(a1 + 34) = v14 >> 31;
  *(_DWORD *)(a1 + 52) = v12 ^ (v14 ^ v12) & 0x7FFFFFFF;
  if ( (*(_DWORD *)(a1 + 48) & 0xA00000) == 0xA00000 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)&Process[1].Spare2[39], -v11);
    v4 = v26;
    v10 = v25;
  }
  if ( v10 )
  {
    v11 = v4 + *((_QWORD *)&v23[0] + 1);
  }
  MiFillCommitReturnInfo(v11, (__int64)v23, &v22);
  if ( (_QWORD)v22 )
  {
    MiReturnFullProcessCharges((ULONG_PTR)Process, v22);
  }
  if ( *((_QWORD *)&v22 + 1) && *((_QWORD *)&v22 + 1) != v4 )
  {
    v15 = MiGetProcessPartition((__int64)Process);
    MiReturnCommit(v15, v16, v16, v17);
  }
  return v8;
}
