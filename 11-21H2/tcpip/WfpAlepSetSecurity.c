/*
 * XREFs of WfpAlepSetSecurity @ 0x1C0088C60
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0088374 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C007E1D0 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0088820 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpAleCreateTokenFromLogonId @ 0x1C0089350 (WfpAleCreateTokenFromLogonId.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C00896D8 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00B29E8 (WfpAleInsertCredentialInformation.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00B4400 (WfpAleExtractExplicitCredentials.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 */

__int64 __fastcall WfpAlepSetSecurity(__int64 SpinLock, _DWORD *Src, size_t Size)
{
  int v5; // r15d
  bool v7; // cc
  __int64 inserted; // rbx
  _DWORD *v9; // rdx
  char *v10; // rsi
  __int64 v11; // rcx
  int v12; // eax
  unsigned int *v13; // r13
  unsigned int *v14; // r10
  unsigned int v15; // edx
  unsigned int *v16; // r8
  unsigned int v17; // eax
  PSLIST_ENTRY v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  BOOL v21; // r12d
  __int64 v22; // rdx
  PSLIST_ENTRY v23; // rcx
  __int64 v24; // r15
  __int64 v25; // rax
  int v27; // r8d
  int v28; // r8d
  STRSAFE_PCNZWCH pszSrc; // [rsp+40h] [rbp-29h] BYREF
  void *v30; // [rsp+48h] [rbp-21h] BYREF
  STRSAFE_PCNZWCH v31; // [rsp+50h] [rbp-19h] BYREF
  HANDLE v32; // [rsp+58h] [rbp-11h] BYREF
  unsigned int *v33; // [rsp+60h] [rbp-9h]
  unsigned int *v34; // [rsp+68h] [rbp-1h]
  __int64 v35; // [rsp+70h] [rbp+7h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  void *v37; // [rsp+D8h] [rbp+6Fh] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+E8h] [rbp+7Fh] BYREF

  ListEntry = 0LL;
  v37 = 0LL;
  v32 = 0LL;
  v35 = 0LL;
  pszSrc = 0LL;
  v5 = 1;
  v30 = 0LL;
  v31 = 0LL;
  v7 = *Src <= 2u;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v7 )
  {
    v27 = -1073741584;
LABEL_51:
    inserted = WfpReportSysErrorAsNtStatus(SpinLock, (int)"WfpAlepSetSecurity", v27);
    goto LABEL_39;
  }
  if ( Src[1] >= 3u )
  {
    v27 = -1073741811;
    goto LABEL_51;
  }
  inserted = WfpPoolAllocNonPaged(Size, 0x73536C41u, (__int64 *)&v37);
  if ( !inserted )
  {
    v9 = Src;
    v10 = (char *)v37;
    memmove(v37, v9, Size);
    AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAlepSetSecurity");
    if ( *(_QWORD *)(SpinLock + 160) )
    {
      v28 = -1073741585;
LABEL_54:
      inserted = WfpReportSysErrorAsNtStatus(v11, (int)"WfpAlepSetSecurity", v28);
      goto LABEL_29;
    }
    v12 = *(_DWORD *)(SpinLock + 48);
    if ( (v12 & 0x10) != 0 )
    {
      v28 = -1073740759;
      goto LABEL_54;
    }
    if ( (v12 & 0x20) != 0 )
    {
      v28 = -1073741253;
      goto LABEL_54;
    }
    inserted = WfpAleAllocateSecureSocketPolicy(&ListEntry);
    if ( inserted )
      goto LABEL_29;
    _InterlockedAdd((volatile signed __int32 *)ListEntry, 1u);
    v10 = (char *)v37;
    if ( (unsigned int)(*(_DWORD *)v37 - 1) > 1 )
      goto LABEL_27;
    if ( Size < 0x54 )
      goto LABEL_57;
    v13 = (unsigned int *)((char *)v37 + 72);
    v11 = *((unsigned int *)v37 + 18);
    if ( (unsigned int)v11 > 0x402
      || (v14 = (unsigned int *)((char *)v37 + 76),
          v15 = *((_DWORD *)v37 + 19),
          v34 = (unsigned int *)((char *)v37 + 76),
          v15 > 0x402)
      || (v16 = (unsigned int *)((char *)v37 + 80),
          v17 = *((_DWORD *)v37 + 20),
          v33 = (unsigned int *)((char *)v37 + 80),
          v17 > 0xFFFA)
      || Size < (unsigned int)v11 + v15 + v17 + 84 )
    {
LABEL_57:
      v28 = -2147483643;
      goto LABEL_54;
    }
    if ( *((_QWORD *)v37 + 8) )
    {
      if ( ExGetPreviousMode() )
      {
LABEL_53:
        v28 = -1073741811;
        goto LABEL_54;
      }
      v16 = v33;
      v14 = v34;
    }
    v18 = ListEntry;
    *(PSLIST_ENTRY)((char *)ListEntry + 44) = *(PSLIST_ENTRY)(v10 + 12);
    *(PSLIST_ENTRY)((char *)v18 + 60) = *(PSLIST_ENTRY)(v10 + 28);
    *(PSLIST_ENTRY)((char *)v18 + 76) = *(PSLIST_ENTRY)(v10 + 44);
    v19 = *((_QWORD *)v10 + 8);
    *((_QWORD *)&v18[7].Next + 1) = v19;
    if ( v19 )
    {
      *((_QWORD *)&v18[7].Next + 1) = 0LL;
      v35 = v19;
    }
    v11 = (__int64)(v10 + 8);
    v20 = *((_DWORD *)v10 + 2);
    v21 = (v20 & 1) == 0;
    if ( (v20 & 2) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 1u);
      v20 = *(_DWORD *)v11;
      v10 = (char *)v37;
    }
    if ( (v20 & 8) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 2u);
      v20 = *(_DWORD *)v11;
      v10 = (char *)v37;
    }
    if ( (v20 & 4) == 0 )
    {
LABEL_24:
      v22 = *v13;
      v5 = v21;
      if ( !(_DWORD)v22
        || (inserted = WfpAleExtractExplicitCredentials(v10 + 84, v22, *v14, *v16, &pszSrc, &v30, &v31)) == 0
        && (inserted = WfpAleInsertCredentialInformation(pszSrc, *v13, v30, *v34, v31, *v33, (__int64)&ListEntry[7])) == 0 )
      {
LABEL_27:
        v23 = ListEntry;
        LODWORD(ListEntry[8].Next) = *((_DWORD *)v10 + 1);
        *((_DWORD *)&v23->Next + 2) = *(_DWORD *)v10;
        if ( v5 )
        {
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x4000u);
          v10 = (char *)v37;
        }
      }
LABEL_29:
      AleReleaseEndpointLock(SpinLock, &LockHandle);
      if ( !inserted )
      {
        v24 = v35;
        if ( !v35
          || KeGetCurrentIrql()
          || (inserted = WfpAleCreateTokenFromLogonId(v24, &v32)) == 0
          && (v25 = WfpAleSetLogonIdMappedLocalTokenInformation((PKSPIN_LOCK)SpinLock, v32),
              v32 = 0LL,
              (inserted = v25) == 0) )
        {
          AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAlepSetSecurity");
          if ( *(_QWORD *)(SpinLock + 160) )
            inserted = -1073741585LL;
          else
            *(_QWORD *)(SpinLock + 160) = ListEntry;
          AleReleaseEndpointLock(SpinLock, &LockHandle);
        }
      }
      goto LABEL_37;
    }
    if ( (*((_DWORD *)v10 + 1) & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 200), 0x10u);
      v10 = (char *)v37;
      goto LABEL_24;
    }
    goto LABEL_53;
  }
  v10 = (char *)v37;
LABEL_37:
  if ( v10 )
    WfpPoolFree(&v37);
LABEL_39:
  if ( inserted && ListEntry )
    WfpAleDereferenceSecureSocketPolicy((volatile signed __int32 *)ListEntry);
  if ( pszSrc )
    WfpPoolFree((void **)&pszSrc);
  if ( v30 )
    WfpPoolFree(&v30);
  if ( v31 )
    WfpPoolFree((void **)&v31);
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAlepSetSecurity");
  return inserted;
}
