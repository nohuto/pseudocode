/*
 * XREFs of CmpLoadHiveVolatile
 * Callers:
 *     CmRestoreKey
 * Callees:
 *     __security_check_cookie
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAddToHiveFileList
 *     CmpAllocatePool
 *     CmpConstructNameWithStatus
 *     CmpCopyCompressedName
 *     CmpCopyKeyPartial
 *     CmpCopySyncTree
 *     CmpCreateHive
 *     CmpDestroyHive
 *     CmpFreeTransientPoolWithTag
 *     CmpLinkHiveToMaster
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpUnlockRegistry
 *     CmpUuidCreate
 *     CmSiFreeMemory
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpLoadHiveVolatile(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  UNICODE_STRING *v5; // rsi
  BOOLEAN UnloadRundown; // r13
  int v7; // ebx
  __int64 v8; // rdi
  unsigned int v9; // edi
  ULONG v10; // r9d
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v12; // rdi
  int v13; // eax
  __int16 v14; // bx
  unsigned __int16 v15; // bx
  unsigned __int16 v16; // ax
  __int16 v17; // cx
  __int64 *v18; // rax
  signed __int8 v19; // cf
  __int64 *v20; // rbx
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  signed __int64 v23; // rdx
  ULONG_PTR v24; // rtt
  ULONG_PTR v26; // [rsp+28h] [rbp-D8h]
  ULONG_PTR BugCheckParameter3; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR v31; // [rsp+88h] [rbp-78h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING Source; // [rsp+98h] [rbp-68h] BYREF
  UUID v34[2]; // [rsp+A8h] [rbp-58h] BYREF
  UUID v35; // [rsp+C8h] [rbp-38h] BYREF
  UUID Uuid; // [rsp+D8h] [rbp-28h] BYREF
  _OWORD v37[27]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v28 = 0LL;
  LODWORD(BugCheckParameter4) = 0;
  SourceString = 0LL;
  Source = 0LL;
  v5 = 0LL;
  DestinationString = 0LL;
  Uuid = 0LL;
  v35 = 0LL;
  memset(v34, 0, sizeof(v34));
  memset(v37, 0, sizeof(v37));
  BugCheckParameter3 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  HvpGetCellContextReinitialize((__int64)&v28);
  v31 = 0LL;
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( !UnloadRundown )
  {
    v7 = -1073741431;
    goto LABEL_50;
  }
  v7 = CmpUuidCreate(&Uuid);
  if ( v7 >= 0 )
  {
    v7 = CmpUuidCreate(&v35);
    if ( v7 >= 0 )
    {
      v8 = *(_QWORD *)(v2 + 32);
      if ( v8 != CmpMasterHive )
      {
        v7 = -1073741811;
        goto LABEL_50;
      }
      *(_QWORD *)&v34[0].Data1 = a2;
      memset(v34[0].Data4, 0, 24);
      v7 = CmpCreateHive(&v31, 2u, 0x8000u, 0, 0LL, (__int64)v34, 0LL, 18415617, 0LL, 0LL, 0LL, (__int64)v37);
      if ( v7 >= 0 )
      {
        v7 = CmpCreateHive(
               &BugCheckParameter3,
               0,
               1u,
               0,
               0LL,
               0LL,
               0LL,
               17956864,
               (__int64)&Uuid,
               (__int64)&v35,
               0LL,
               (__int64)v37);
        if ( v7 >= 0 )
        {
          CmpLockRegistryExclusive();
          v7 = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
          if ( v7 >= 0 )
          {
            if ( *(_BYTE *)(v8 + 2944) == 1 )
            {
              v7 = -1073741431;
            }
            else
            {
              v7 = CmpCopyKeyPartial(
                     v31,
                     *(unsigned int *)(*(_QWORD *)(v31 + 64) + 36LL),
                     BugCheckParameter3,
                     0xFFFFFFFF,
                     2,
                     v26,
                     1u,
                     (unsigned int *)&BugCheckParameter4);
              if ( v7 >= 0 )
              {
                v9 = BugCheckParameter4;
                v10 = BugCheckParameter4;
                *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL) = BugCheckParameter4;
                v7 = CmpCopySyncTree(v31, *(_DWORD *)(*(_QWORD *)(v31 + 64) + 36LL), BugCheckParameter3, v10, 2, 0);
                if ( v7 >= 0 )
                {
                  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                  {
                    CellFlat = HvpGetCellFlat(BugCheckParameter3, v9, &v28);
                  }
                  else
                  {
                    CellFlat = HvpGetCellPaged(BugCheckParameter3, v9, (__int64)&v28);
                  }
                  v12 = CellFlat;
                  v13 = CmpConstructNameWithStatus(v2, &SourceString);
                  v5 = (UNICODE_STRING *)SourceString;
                  v7 = v13;
                  if ( v13 >= 0 )
                  {
                    v14 = 2 * *(_WORD *)(v12 + 72);
                    if ( (*(_BYTE *)(v12 + 2) & 0x20) == 0 )
                    {
                      v14 = *(_WORD *)(v12 + 72);
                    }
                    v15 = SourceString->Length + v14 + 2;
                    DestinationString.Buffer = (wchar_t *)CmpAllocatePool(POOL_FLAG_PAGED, v15, 0x20204D43u);
                    if ( DestinationString.Buffer )
                    {
                      DestinationString.MaximumLength = v15;
                      DestinationString.Length = v15;
                      RtlCopyUnicodeString(&DestinationString, v5);
                      RtlAppendUnicodeToString(&DestinationString, L"\\");
                      v16 = *(_WORD *)(v12 + 72);
                      if ( (*(_BYTE *)(v12 + 2) & 0x20) != 0 )
                      {
                        CmpCopyCompressedName(
                          &DestinationString.Buffer[(unsigned __int64)DestinationString.Length >> 1],
                          DestinationString.MaximumLength - DestinationString.Length,
                          (unsigned __int8 *)(v12 + 76),
                          (unsigned __int16)(2 * v16));
                        v17 = 2 * *(_WORD *)(v12 + 72);
                        if ( (*(_BYTE *)(v12 + 2) & 0x20) == 0 )
                        {
                          v17 = *(_WORD *)(v12 + 72);
                        }
                        DestinationString.Length += v17;
                      }
                      else
                      {
                        Source.Buffer = (wchar_t *)(v12 + 76);
                        Source.MaximumLength = v16;
                        Source.Length = v16;
                        RtlAppendUnicodeStringToString(&DestinationString, &Source);
                      }
                      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v28);
                      }
                      else
                      {
                        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v28);
                      }
                      v7 = CmpLinkHiveToMaster(
                             &DestinationString.Length,
                             0LL,
                             BugCheckParameter3,
                             0,
                             0x200u,
                             0,
                             0LL,
                             0LL,
                             0LL,
                             0LL,
                             1,
                             v37);
                      if ( v7 >= 0 )
                      {
                        CmpAddToHiveFileList(BugCheckParameter3);
                        v18 = (__int64 *)KeAbPreAcquire((__int64)&CmpHiveListHeadLock, 0LL);
                        v19 = _interlockedbittestandset64((volatile signed __int32 *)&CmpHiveListHeadLock, 0LL);
                        v20 = v18;
                        if ( v19 )
                        {
                          ExfAcquirePushLockExclusiveEx(&CmpHiveListHeadLock, v18, (__int64)&CmpHiveListHeadLock);
                        }
                        if ( v20 )
                        {
                          *((_BYTE *)v20 + 18) = 1;
                        }
                        v21 = (_QWORD *)qword_140D54C70;
                        v22 = (_QWORD *)(BugCheckParameter3 + 1608);
                        if ( *(__int64 **)qword_140D54C70 != &CmpHiveListHead )
                        {
                          __fastfail(3u);
                        }
                        *v22 = &CmpHiveListHead;
                        v22[1] = v21;
                        *v21 = v22;
                        qword_140D54C70 = (__int64)v22;
                        _m_prefetchw(&CmpHiveListHeadLock);
                        v23 = CmpHiveListHeadLock - 16;
                        if ( (CmpHiveListHeadLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
                        {
                          v23 = 0LL;
                        }
                        if ( (CmpHiveListHeadLock & 2) != 0
                          || (v24 = CmpHiveListHeadLock,
                              v24 != _InterlockedCompareExchange64(
                                       (volatile signed __int64 *)&CmpHiveListHeadLock,
                                       v23,
                                       CmpHiveListHeadLock)) )
                        {
                          ExfReleasePushLock(&CmpHiveListHeadLock);
                        }
                        KeAbPostRelease((ULONG_PTR)&CmpHiveListHeadLock);
                        if ( !CmpProfileLoaded )
                        {
                          CmpGlobalQuotaAllowed = CmpGlobalQuota;
                          CmpProfileLoaded = 1;
                        }
                        v5 = (UNICODE_STRING *)SourceString;
                        v7 = 0;
                        BugCheckParameter3 = 0LL;
                      }
                      goto LABEL_49;
                    }
                    v7 = -1073741670;
                  }
                  if ( v12 )
                  {
                    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v28);
                    }
                    else
                    {
                      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v28);
                    }
                  }
                }
              }
            }
          }
LABEL_49:
          CmpUnlockRegistry();
        }
      }
    }
  }
LABEL_50:
  if ( BugCheckParameter3 )
  {
    CmpDestroyHive((volatile signed __int32 *)BugCheckParameter3);
  }
  if ( v31 )
  {
    CmpDestroyHive((volatile signed __int32 *)v31);
  }
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  if ( DestinationString.Buffer )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)DestinationString.Buffer);
  }
  if ( v5 )
  {
    CmpFreeTransientPoolWithTag(v5, 0x624E4D43u);
  }
  return (unsigned int)v7;
}
