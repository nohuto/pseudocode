/*
 * XREFs of MiMakeHyperRangeAccessible
 * Callers:
 *     MiCommitPageTablesForVad
 *     MiExpandVadBitMap
 *     MiExpandVadBitMapDown
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiChargeFullProcessCommitment
 *     MiFastReadLeafPte
 *     MiFillHyperPtes
 *     MiGetNextPageTable
 *     MiGetSharedVm
 *     MiLockWorkingSetShared
 *     MiMakeHyperPteDemandZero
 *     MiReturnFullProcessCommitment
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiMakeHyperRangeAccessible(unsigned __int64 a1, unsigned __int64 a2, __int64 *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v4; // rbx
  __int64 *v5; // rsi
  ULONG_PTR Process; // r14
  _MMSUPPORT_FULL *v7; // r15
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rdi
  __int64 result; // rax
  unsigned __int8 v11; // dl
  int i; // eax
  __int64 v13; // r12
  unsigned __int64 v14; // r13
  unsigned __int64 v15; // r12
  unsigned __int64 NextPageTable; // r13
  unsigned __int64 v17; // r13
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r13
  __int64 v21; // rdx
  __int64 v22; // [rsp+30h] [rbp-88h] BYREF
  __int64 v23; // [rsp+38h] [rbp-80h]
  unsigned __int64 v24; // [rsp+40h] [rbp-78h]
  unsigned __int64 v25; // [rsp+48h] [rbp-70h]
  ULONG_PTR v26; // [rsp+50h] [rbp-68h]
  _DWORD v27[2]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v28; // [rsp+60h] [rbp-58h]
  unsigned __int64 v29; // [rsp+68h] [rbp-50h]
  unsigned __int8 v30; // [rsp+C0h] [rbp+8h]
  int v31; // [rsp+C8h] [rbp+10h]
  int v33; // [rsp+D8h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  *a3 = 0LL;
  v5 = a3;
  v22 = 0LL;
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  v33 = 0;
  v27[1] = 0;
  v26 = Process;
  v7 = (_MMSUPPORT_FULL *)(Process + 1664);
  v8 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v25 = v8;
  v9 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( v8 != v9 || (int)MiFastReadLeafPte(a1, &v22) < 0 || !v22 )
  {
    v23 = 0LL;
    v27[0] = 0;
    v11 = MiLockWorkingSetShared((_KPROCESS *)(Process + 1664));
    v30 = v11;
    for ( i = 0; ; i = 1 )
    {
      v31 = i;
      v13 = 0LL;
      v28 = 0LL;
      v14 = 0LL;
      v29 = 0LL;
      if ( v8 <= v9 )
      {
        break;
      }
LABEL_14:
      if ( i || !v13 )
      {
        if ( v14 )
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)MiGetSharedVm(v7) + 6, v14);
          v14 = v29;
          v13 = v28;
        }
        MiUnlockWorkingSetShared((__int64)v7, v11);
        v18 = *v5;
        if ( v13 != *v5 )
        {
          *v5 = v13;
          v4 = v18 - v13;
        }
        if ( v14 != v23 )
        {
          v4 += v23 - v14;
        }
        if ( v4 )
        {
          MiReturnFullProcessCommitment(Process, v4);
        }
        return 0LL;
      }
      MiUnlockWorkingSetShared((__int64)v7, v11);
      v23 = v14;
      result = MiChargeFullProcessCommitment(Process, v13 + v14);
      if ( (int)result < 0 )
      {
        return result;
      }
      *v5 = v13;
      v27[0] = 1;
      MiLockWorkingSetShared((_KPROCESS *)v7);
      v11 = v30;
    }
    v15 = v8;
    while ( 1 )
    {
      NextPageTable = MiGetNextPageTable(v15, v9, 0LL, v30, 0, &v33);
      if ( NextPageTable )
      {
        v19 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v24 = v19;
        if ( NextPageTable == v15 )
        {
          v20 = (v15 & 0xFFFFFFFFFFFFF000uLL) + 4088;
          if ( v20 > v9 )
          {
            v20 = v9;
          }
          if ( v15 <= v20 )
          {
            do
            {
              if ( !MI_READ_PTE_LOCK_FREE(v15) )
              {
                MiMakeHyperPteDemandZero(v15, v21, (__int64)v27);
              }
              v15 += 8LL;
            }
            while ( (v15 & 0xFFF) != 0 && v15 <= v20 );
            v19 = v24;
          }
          MiUnlockPageTableInternal((__int64)v7, v19);
          goto LABEL_12;
        }
        MiUnlockPageTableInternal((__int64)v7, ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        v17 = NextPageTable - 8;
      }
      else
      {
        v17 = v9;
      }
      MiFillHyperPtes(v15, v17, v30, (__int64)v27);
      v15 = v17 + 8;
LABEL_12:
      if ( v15 > v9 )
      {
        v5 = a3;
        v8 = v25;
        Process = v26;
        v14 = v29;
        v13 = v28;
        v11 = v30;
        i = v31;
        goto LABEL_14;
      }
    }
  }
  return 0LL;
}
