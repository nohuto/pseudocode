/*
 * XREFs of CmSetKeyFlags
 * Callers:
 *     NtSetInformationKey
 * Callees:
 *     __security_check_cookie
 *     CmAddLogForAction
 *     CmpAbortRollbackPacket
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCleanupRollbackPacket
 *     CmpDetachFromRegistryProcess
 *     CmpGetKeyNodeForKcb
 *     CmpIsShutdownRundownActive
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLogTransactionAbortedWithChildName
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPromoteKey
 *     CmpRetryBackOff
 *     CmpRundownUnitOfWork
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpTryAcquireKcbIXLocks
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     HvpGetCellContextReinitialize
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall CmSetKeyFlags(__int64 a1, int a2, int a3)
{
  int v6; // edi
  ULONG_PTR v7; // rsi
  __int64 v8; // r12
  int v9; // edx
  char v10; // al
  int v11; // eax
  __int64 v12; // r9
  signed __int64 *v13; // rdi
  __int64 v14; // r13
  __int64 KeyNodeForKcb; // rax
  __int64 v16; // rdx
  int v17; // r15d
  int v18; // r15d
  int v19; // r15d
  __int16 v20; // cx
  __int16 v21; // ax
  unsigned int v22; // r14d
  __int64 v23; // rcx
  __int64 v24; // rbx
  _QWORD *UnitOfWork; // rax
  __int64 v26; // rbx
  __int64 v27; // r8
  __int64 v29; // [rsp+38h] [rbp-59h] BYREF
  __int64 v30; // [rsp+40h] [rbp-51h] BYREF
  int v31; // [rsp+48h] [rbp-49h] BYREF
  __int128 v32; // [rsp+50h] [rbp-41h] BYREF
  __int128 v33; // [rsp+60h] [rbp-31h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+70h] [rbp-21h]
  _OWORD v35[3]; // [rsp+88h] [rbp-9h] BYREF

  v30 = 0LL;
  v33 = 0LL;
  WORD1(v33) = -1;
  v29 = 0LL;
  memset(v35, 0, sizeof(v35));
  *(_OWORD *)Privileges = 0LL;
  HvpGetCellContextReinitialize((__int64)&v30);
  v31 = 0;
  v32 = 0LL;
  CmpAttachToRegistryProcess((__int64)v35);
  if ( a2 == 1 && (a3 & 0xFFFFFFF0) != 0 )
  {
    v6 = -1073741811;
    goto LABEL_71;
  }
  while ( !CmpIsShutdownRundownActive() )
  {
    CmpLockRegistry();
    v7 = *(_QWORD *)(a1 + 8);
    CmpStartKcbStackForTopLayerKcb((__int64)&v33, v7);
    CmpLockKcbStackTopExclusiveRestShared((__int64)&v33);
    v6 = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
    if ( v6 < 0 )
    {
      goto LABEL_68;
    }
    if ( *(_QWORD *)(a1 + 56) || *(_QWORD *)(a1 + 64) )
    {
      v6 = CmpTransSearchAddTransFromKeyBody(a1, &v29);
      if ( v6 < 0 )
      {
        goto LABEL_68;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 32) + 160LL) & 2) != 0 )
      {
        v6 = -1072103423;
        goto LABEL_68;
      }
      v8 = v29;
      v6 = CmpPerformKeyBodyDeletionCheck(a1, v29);
      if ( v6 < 0 )
      {
        goto LABEL_68;
      }
    }
    else
    {
      v8 = v29;
    }
    v9 = *(__int16 *)(v7 + 66);
    if ( v9 == *(unsigned __int16 *)(a1 + 4) )
    {
      v10 = *(_BYTE *)(v7 + 65);
      if ( !v10 )
      {
        goto LABEL_18;
      }
    }
    else
    {
      if ( !(_WORD)v9 )
      {
        goto LABEL_18;
      }
      v10 = *(_BYTE *)(v7 + 65);
    }
    if ( v10 == 1 )
    {
      v6 = -1073741790;
      goto LABEL_68;
    }
LABEL_18:
    if ( (unsigned int)(a2 - 2) <= 2 )
    {
      v8 = 0LL;
    }
    v29 = v8;
    if ( v8 )
    {
      UnitOfWork = CmpAllocateUnitOfWork();
      v26 = (__int64)UnitOfWork;
      if ( UnitOfWork )
      {
        CmpTransEnlistUowInKcb(UnitOfWork, v7);
        v6 = CmpTransEnlistUowInCmTrans((_QWORD *)v26, v8);
        if ( v6 >= 0 )
        {
          if ( CmpLockIXLockIntent((unsigned int *)(v7 + 248), v26)
            && CmpLockIXLockExclusive(v7 + 264, (_QWORD *)v26, 1) )
          {
            *(_DWORD *)(v26 + 68) = 7;
            *(_DWORD *)(v26 + 88) = a3;
            v6 = CmAddLogForAction(v26, 1u, v27);
            if ( v6 >= 0 )
            {
              v6 = 0;
              goto LABEL_68;
            }
          }
          else
          {
            v6 = -1072103423;
          }
        }
        CmpRundownUnitOfWork((_QWORD *)v26);
        ExFreePoolWithTag((PVOID)v26, 'wUMC');
      }
      else
      {
        v6 = -1073741670;
      }
LABEL_68:
      CmpUnlockKcbStack((__int64)&v33);
LABEL_69:
      CmpUnlockRegistry();
      goto LABEL_71;
    }
    v11 = CmpTryAcquireKcbIXLocks(v7, 0, 0LL, (unsigned int *)&v32);
    v6 = v11;
    if ( v11 == -1073741267 )
    {
      CmpLogTransactionAbortedWithChildName(v7, 0LL, 3, v12, v32);
      CmpUnlockKcbStack((__int64)&v33);
      CmpUnlockRegistry();
      v6 = CmpAbortRollbackPacket((__int64)&v32, 0LL);
      if ( v6 < 0 )
      {
        goto LABEL_71;
      }
      CmpRetryBackOff(&v31);
      CmpCleanupRollbackPacket((__int64)&v32);
      v32 = 0LL;
    }
    else
    {
      if ( v11 < 0 )
      {
        goto LABEL_68;
      }
      if ( *(_DWORD *)(v7 + 40) != -1 )
      {
        v13 = (signed __int64 *)(*(_QWORD *)(v7 + 32) + 72LL);
        v14 = KeAbPreAcquire((__int64)v13, 0LL);
        if ( _InterlockedCompareExchange64(v13, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v13, 0, (__int64 *)v14, (__int64)v13);
        }
        if ( v14 )
        {
          *(_BYTE *)(v14 + 18) = 1;
        }
        v6 = HvpMarkCellDirty(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 40), 0, 0);
        if ( v6 >= 0 )
        {
          KeyNodeForKcb = CmpGetKeyNodeForKcb(v7, (unsigned int *)&v30, 1);
          v16 = KeyNodeForKcb;
          v17 = a2 - 1;
          if ( !v17 )
          {
            v22 = *(_DWORD *)(KeyNodeForKcb + 52) ^ (*(_DWORD *)(KeyNodeForKcb + 52) ^ (a3 << 16)) & 0xF0000;
            *(_DWORD *)(KeyNodeForKcb + 52) = v22;
            *(_DWORD *)(v7 + 184) ^= (*(_DWORD *)(v7 + 184) ^ HIWORD(v22)) & 0xF;
            goto LABEL_52;
          }
          v18 = v17 - 1;
          if ( v18 )
          {
            v19 = v18 - 1;
            if ( !v19 )
            {
              v20 = *(_WORD *)(KeyNodeForKcb + 2);
              if ( (a3 & 4) != 0 )
              {
                v21 = 128;
                *(_WORD *)(v16 + 2) = v20 | 0x80;
              }
              else
              {
                if ( (a3 & 1) != 0 )
                {
                  *(_WORD *)(KeyNodeForKcb + 2) = v20 | 0x300;
                  *(_WORD *)(v7 + 186) |= 0x300u;
                }
                else
                {
                  *(_WORD *)(KeyNodeForKcb + 2) = v20 & 0xFEFF;
                  *(_WORD *)(v7 + 186) &= ~0x100u;
                }
                if ( (a3 & 2) == 0 )
                {
                  goto LABEL_52;
                }
                v21 = 512;
                *(_WORD *)(v16 + 2) |= 0x200u;
              }
              *(_WORD *)(v7 + 186) |= v21;
              goto LABEL_52;
            }
            if ( v19 == 1 )
            {
              *(_BYTE *)(KeyNodeForKcb + 55) = a3;
              *(_BYTE *)(v7 + 185) = a3;
            }
          }
          else
          {
            *(_DWORD *)(KeyNodeForKcb + 52) ^= (*(_DWORD *)(KeyNodeForKcb + 52) ^ (a3 << 20)) & 0xF00000;
            *(_DWORD *)(v7 + 184) ^= (*(_DWORD *)(v7 + 184) ^ *(unsigned __int16 *)(KeyNodeForKcb + 54)) & 0xF0;
            if ( (a3 & 2) != 0 )
            {
              *(_WORD *)(KeyNodeForKcb + 2) &= ~0x80u;
              *(_WORD *)(v7 + 186) = *(_WORD *)(KeyNodeForKcb + 2);
            }
          }
LABEL_52:
          *(_QWORD *)(v16 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          v6 = 0;
          ++*(_QWORD *)(v7 + 304);
          *(_QWORD *)(v7 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          v23 = *(_QWORD *)(v7 + 32);
          if ( (*(_BYTE *)(v23 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v23, (__int64)&v30);
          }
          else
          {
            HvpReleaseCellPaged(v23, (unsigned int *)&v30);
          }
        }
        v24 = *(_QWORD *)(v7 + 32);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v24 + 72), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v24 + 72));
        }
        KeAbPostRelease(v24 + 72);
        goto LABEL_68;
      }
      CmpUnlockKcbStack((__int64)&v33);
      v6 = CmpPromoteKey((__int64)&v33, 0, 0);
      if ( v6 < 0 )
      {
        goto LABEL_69;
      }
      CmpUnlockRegistry();
      if ( Privileges[1] )
      {
        CmSiFreeMemory(Privileges[1]);
      }
      v33 = 0LL;
      WORD1(v33) = -1;
      *(_OWORD *)Privileges = 0LL;
    }
  }
  v6 = -1073741431;
LABEL_71:
  CmpDetachFromRegistryProcess((__int64 *)v35);
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  CmpCleanupRollbackPacket((__int64)&v32);
  return (unsigned int)v6;
}
