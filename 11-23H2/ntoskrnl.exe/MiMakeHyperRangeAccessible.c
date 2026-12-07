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
  __int64 v7; // r15
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rdi
  __int64 result; // rax
  unsigned __int8 v11; // al
  __int64 v12; // rdx
  int i; // eax
  __int64 v14; // r12
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // r12
  unsigned __int64 NextPageTable; // r13
  unsigned __int64 v18; // r13
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r13
  __int64 v22; // rdx
  __int64 v23; // [rsp+30h] [rbp-88h] BYREF
  __int64 v24; // [rsp+38h] [rbp-80h]
  unsigned __int64 v25; // [rsp+40h] [rbp-78h]
  unsigned __int64 v26; // [rsp+48h] [rbp-70h]
  ULONG_PTR v27; // [rsp+50h] [rbp-68h]
  _DWORD v28[2]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v29; // [rsp+60h] [rbp-58h]
  unsigned __int64 v30; // [rsp+68h] [rbp-50h]
  unsigned __int8 v31; // [rsp+C0h] [rbp+8h]
  int v32; // [rsp+C8h] [rbp+10h]
  int v34; // [rsp+D8h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  *a3 = 0LL;
  v5 = a3;
  v23 = 0LL;
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  v34 = 0;
  v28[1] = 0;
  v27 = Process;
  v7 = Process + 1664;
  v8 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v26 = v8;
  v9 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( v8 != v9 || (int)MiFastReadLeafPte(a1, &v23) < 0 || !v23 )
  {
    v24 = 0LL;
    v28[0] = 0;
    v11 = MiLockWorkingSetShared(Process + 1664);
    v12 = v11;
    v31 = v11;
    for ( i = 0; ; i = 1 )
    {
      v32 = i;
      v14 = 0LL;
      v29 = 0LL;
      v15 = 0LL;
      v30 = 0LL;
      if ( v8 <= v9 )
      {
        break;
      }
LABEL_14:
      if ( i || !v14 )
      {
        if ( v15 )
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)MiGetSharedVm(v7) + 6, v15);
          v15 = v30;
          v14 = v29;
        }
        MiUnlockWorkingSetShared(v7, v12);
        v19 = *v5;
        if ( v14 != *v5 )
        {
          *v5 = v14;
          v4 = v19 - v14;
        }
        if ( v15 != v24 )
        {
          v4 += v24 - v15;
        }
        if ( v4 )
        {
          MiReturnFullProcessCommitment(Process, v4);
        }
        return 0LL;
      }
      MiUnlockWorkingSetShared(v7, v12);
      v24 = v15;
      result = MiChargeFullProcessCommitment(Process, v14 + v15);
      if ( (int)result < 0 )
      {
        return result;
      }
      *v5 = v14;
      v28[0] = 1;
      MiLockWorkingSetShared(v7);
      v12 = v31;
    }
    v16 = v8;
    while ( 1 )
    {
      NextPageTable = MiGetNextPageTable(v16, v9, 0LL, v31, 0, &v34);
      if ( NextPageTable )
      {
        v20 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v25 = v20;
        if ( NextPageTable == v16 )
        {
          v21 = (v16 & 0xFFFFFFFFFFFFF000uLL) + 4088;
          if ( v21 > v9 )
          {
            v21 = v9;
          }
          if ( v16 <= v21 )
          {
            do
            {
              if ( !MI_READ_PTE_LOCK_FREE(v16) )
              {
                MiMakeHyperPteDemandZero(v16, v22, (__int64)v28);
              }
              v16 += 8LL;
            }
            while ( (v16 & 0xFFF) != 0 && v16 <= v21 );
            v20 = v25;
          }
          MiUnlockPageTableInternal(v7, v20);
          goto LABEL_12;
        }
        MiUnlockPageTableInternal(v7, ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        v18 = NextPageTable - 8;
      }
      else
      {
        v18 = v9;
      }
      MiFillHyperPtes(v16, v18, v31, (__int64)v28);
      v16 = v18 + 8;
LABEL_12:
      if ( v16 > v9 )
      {
        v5 = a3;
        v8 = v26;
        Process = v27;
        v15 = v30;
        v14 = v29;
        v12 = v31;
        i = v32;
        goto LABEL_14;
      }
    }
  }
  return 0LL;
}
