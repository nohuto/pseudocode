/*
 * XREFs of CmSaveKey
 * Callers:
 *     CmDumpKeyToFile
 *     NtSaveKeyEx
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupKeyNodeStack
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCreateTemporaryHive
 *     CmpDestroyHive
 *     CmpDoAccessCheckOnLayeredSubtree
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpInitializeKeyNodeStack
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpLockKcbStackFlusherLocksExclusive
 *     CmpLockKcbStackShared
 *     CmpLockRegistry
 *     CmpLogUnsupportedOperation
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPopulateKeyNodeStackFromKcbStack
 *     CmpPromoteSubtree
 *     CmpSaveKeyByFileCopy
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpStartKeyNodeStack
 *     CmpTraceHiveSaveFileCopied
 *     CmpTraceHiveSaveStart
 *     CmpTraceHiveSaveStop
 *     CmpTraceHiveSaveTreeCopied
 *     CmpUnlockKcbStack
 *     CmpUnlockKcbStackFlusherLocksExclusive
 *     CmpUnlockRegistry
 *     CmpUuidCreate
 *     CmSiFreeMemory
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvWriteExternal
 *     memset
 */

__int64 __fastcall CmSaveKey(__int64 a1, __int64 a2, int a3, KPROCESSOR_MODE a4)
{
  char v5; // si
  char v6; // r12
  BOOLEAN v7; // r13
  __int64 v8; // r15
  ULONG_PTR TemporaryHive; // rdi
  int started; // ebx
  __int64 v11; // r14
  int v13; // ecx
  __int64 EntryAtLayerHeight; // rbx
  unsigned int v15; // r9d
  _DWORD *v16; // r8
  unsigned __int64 v17; // rax
  char v18; // [rsp+30h] [rbp-99h]
  unsigned int v20; // [rsp+34h] [rbp-95h] BYREF
  int v21; // [rsp+38h] [rbp-91h]
  __int128 v22; // [rsp+40h] [rbp-89h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+50h] [rbp-79h]
  __int64 v24; // [rsp+60h] [rbp-69h]
  __int64 v25; // [rsp+68h] [rbp-61h]
  __int16 v26[40]; // [rsp+70h] [rbp-59h] BYREF
  UUID v27; // [rsp+C0h] [rbp-9h] BYREF
  UUID Uuid; // [rsp+D0h] [rbp+7h] BYREF

  v24 = a2;
  v21 = a3;
  v25 = a1;
  Uuid = 0LL;
  v27 = 0LL;
  memset(v26, 0, 0x4AuLL);
  v22 = 0LL;
  WORD1(v22) = -1;
  *(_OWORD *)Privileges = 0LL;
  CmpInitializeKeyNodeStack(v26);
  v20 = -1;
  v5 = 0;
  v18 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0LL;
  TemporaryHive = 0LL;
  started = CmpUuidCreate(&Uuid);
  if ( started >= 0 )
  {
    started = CmpUuidCreate(&v27);
    if ( started >= 0 )
    {
      TemporaryHive = CmpCreateTemporaryHive((__int64)&Uuid, (__int64)&v27);
      if ( !TemporaryHive )
      {
        started = -1073741670;
        goto LABEL_17;
      }
      CmpLockRegistry();
      v11 = *(_QWORD *)(a1 + 8);
      v5 = 1;
      started = CmpStartKcbStackForTopLayerKcb((__int64)&v22, v11);
      if ( started >= 0 )
      {
        CmpLockKcbStackShared((__int64)&v22);
        v6 = 1;
        if ( *(_QWORD *)(v11 + 32) == CmpMasterHive )
        {
          started = -1073741790;
          goto LABEL_17;
        }
        CmpTraceHiveSaveStart(v11);
        v18 = 1;
        started = CmpPerformKeyBodyDeletionCheck(v25, 0LL);
        if ( started >= 0 )
        {
          started = CmpStartKeyNodeStack((__int64)v26, *(_WORD *)(v11 + 66) + 1);
          if ( started >= 0 )
          {
            CmpLockKcbStackFlusherLocksExclusive((__int64)&v22);
            CmpPopulateKeyNodeStackFromKcbStack((__int64)v26, (__int64)&v22, 0LL);
            started = CmpDoAccessCheckOnLayeredSubtree(0LL, 0LL, v26, a4, 0x20019u, 3);
            if ( started < 0 )
            {
LABEL_16:
              CmpUnlockKcbStackFlusherLocksExclusive((__int64)&v22);
              goto LABEL_17;
            }
            v8 = *(_QWORD *)(v11 + 32);
            if ( (*(_DWORD *)(v8 + 160) & 2) != 0 && *(_DWORD *)(v8 + 104) && *(_QWORD *)(v8 + 1544) )
            {
              if ( *(_WORD *)(v11 + 66) )
              {
                CmpLogUnsupportedOperation(0x19u);
                started = -1073741822;
                goto LABEL_16;
              }
              v7 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v8 + 1640));
              if ( !v7 )
              {
                started = -1073741444;
                goto LABEL_16;
              }
              CmpUnlockKcbStackFlusherLocksExclusive((__int64)&v22);
              CmpUnlockKcbStack((__int64)&v22);
              v6 = 0;
              CmpUnlockRegistry();
              v5 = 0;
              started = CmpSaveKeyByFileCopy(v8, v24);
              if ( started >= 0 )
              {
                CmpTraceHiveSaveFileCopied();
              }
            }
            else
            {
              v13 = v21;
              *(_DWORD *)(*(_QWORD *)(TemporaryHive + 64) + 24LL) = v21;
              *(_DWORD *)(TemporaryHive + 220) = v13;
              started = CmpCopyMergeOfLayeredKeyNode(v26, TemporaryHive, 0xFFFFFFFF, 1, 0, &v20);
              if ( started < 0 )
              {
                goto LABEL_16;
              }
              CmpTraceHiveSaveTreeCopied();
              *(_DWORD *)(*(_QWORD *)(TemporaryHive + 64) + 36LL) = v20;
              EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)v26, v26[0]);
              *(_QWORD *)EntryAtLayerHeight = TemporaryHive;
              v16 = (_DWORD *)(EntryAtLayerHeight + 24);
              *(_DWORD *)(EntryAtLayerHeight + 8) = v15;
              v17 = (*(_BYTE *)(TemporaryHive + 140) & 1) != 0
                  ? HvpGetCellFlat(TemporaryHive, v15, v16)
                  : HvpGetCellPaged(TemporaryHive, v15, (__int64)v16);
              *(_QWORD *)(EntryAtLayerHeight + 16) = v17;
              started = CmpFullPromoteSingleKeyFromKeyNodeStacks(0LL, v26);
              if ( started < 0 )
              {
                goto LABEL_16;
              }
              started = CmpPromoteSubtree(0LL, v26);
              if ( started < 0 )
              {
                goto LABEL_16;
              }
              CmpUnlockKcbStackFlusherLocksExclusive((__int64)&v22);
              CmpCleanupKeyNodeStack((__int64)v26);
              CmpInitializeKeyNodeStack(v26);
              CmpUnlockKcbStack((__int64)&v22);
              v6 = 0;
              CmpUnlockRegistry();
              *(_QWORD *)(TemporaryHive + 1560) = v24;
              v5 = 0;
              started = HvWriteExternal(TemporaryHive);
              if ( started >= 0 )
              {
                started = 0;
              }
            }
          }
        }
      }
    }
  }
LABEL_17:
  CmpCleanupKeyNodeStack((__int64)v26);
  if ( v6 )
  {
    CmpUnlockKcbStack((__int64)&v22);
  }
  if ( v5 )
  {
    CmpUnlockRegistry();
  }
  if ( v7 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v8 + 1640));
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( TemporaryHive )
  {
    *(_QWORD *)(TemporaryHive + 1560) = 0LL;
    CmpDestroyHive((volatile signed __int32 *)TemporaryHive);
  }
  if ( v18 )
  {
    CmpTraceHiveSaveStop(started);
  }
  return (unsigned int)started;
}
