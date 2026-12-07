/*
 * XREFs of MiRemoveVadCharges
 * Callers:
 *     MiFinishVadDeletion
 * Callees:
 *     MiFillCommitReturnInfo
 *     MiGetProcessPartition
 *     MiGetSharedVm
 *     MiIsVadLarge
 *     MiReleaseVadEventBlocks
 *     MiResidentPagesForSpan
 *     MiReturnCommit
 *     MiReturnFullProcessCharges
 *     MiReturnResident
 */

void __fastcall MiRemoveVadCharges(__int64 a1, ULONG_PTR a2)
{
  __int64 ProcessPartition; // r14
  BOOL v5; // ebp
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  __int64 v8; // rdi
  int v9; // eax
  _QWORD *SharedVm; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int128 v16; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v17[4]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v18; // [rsp+50h] [rbp-38h]
  __int64 v19; // [rsp+60h] [rbp-28h]

  v17[0] = 0LL;
  v17[2] = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  ProcessPartition = MiGetProcessPartition(a2);
  v5 = 0;
  if ( MiIsVadLarge(a1) )
  {
    v5 = (*(_BYTE *)(a1 + 48) & 0x70) != 80;
  }
  v6 = *(unsigned int *)(a1 + 52);
  v17[1] = *(_QWORD *)(a1 + 8);
  LODWORD(v6) = v6 & 0x7FFFFFFF;
  v17[3] = *(_QWORD *)a1;
  v7 = ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 31) | v6;
  if ( v7 < 0x7FFFFFFFDLL )
  {
    MiFillCommitReturnInfo(v7, (__int64)v17, &v16);
    v8 = v16;
    if ( (_QWORD)v16 )
    {
      MiReturnFullProcessCharges(a2, v16);
      if ( v5 )
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 2032), -v8);
      }
    }
    if ( !*((_QWORD *)&v16 + 1) )
    {
      goto LABEL_6;
    }
    SharedVm = MiGetSharedVm(a2 + 1664);
    v14 = SharedVm[1];
    if ( v14 )
    {
      if ( v11 <= v14 )
      {
        SharedVm[1] = v14 - v11;
LABEL_6:
        *(_DWORD *)(a1 + 52) &= 0x80000000;
        *(_BYTE *)(a1 + 34) = 0;
        goto LABEL_7;
      }
      v11 -= v14;
      SharedVm[1] = 0LL;
    }
    if ( v11 )
    {
      MiReturnCommit(ProcessPartition, v11, v12, v13);
    }
    goto LABEL_6;
  }
LABEL_7:
  v9 = *(_DWORD *)(a1 + 48) & 0x70;
  if ( v9 == 16 || v9 == 64 )
  {
    v15 = MiResidentPagesForSpan(
            (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12,
            ((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) << 12) | 0xFFF,
            0LL);
    if ( v15 )
    {
      MiReturnResident(ProcessPartition, v15);
    }
  }
  MiReleaseVadEventBlocks(a1, 1);
}
