/*
 * XREFs of WfpAlepSetSecurity @ 0x1C00BAFDC
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00BA5A4 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleCreateTokenFromLogonId @ 0x1C00BB368 (WfpAleCreateTokenFromLogonId.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C00BB3C0 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C00BB42C (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00BB91C (WfpAleExtractExplicitCredentials.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00BBA78 (WfpAleInsertCredentialInformation.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00BEE30 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 */

__int64 __fastcall WfpAlepSetSecurity(__int64 SpinLock, _DWORD *Src, size_t Size)
{
  int v5; // r15d
  int v7; // eax
  int v8; // eax
  __int64 inserted; // rbx
  _DWORD *v10; // rdx
  char *v11; // rsi
  __int64 v12; // rcx
  int v13; // eax
  unsigned int *v14; // r13
  unsigned int v15; // eax
  unsigned int *v16; // r10
  unsigned int v17; // edx
  unsigned int *v18; // r8
  char *v19; // rcx
  __int64 v20; // rax
  BOOL v21; // r12d
  __int64 v22; // rdx
  _DWORD *v23; // rcx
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
  PVOID Entry; // [rsp+E8h] [rbp+7Fh] BYREF

  Entry = 0LL;
  v37 = 0LL;
  v32 = 0LL;
  v35 = 0LL;
  pszSrc = 0LL;
  v5 = 1;
  v30 = 0LL;
  v31 = 0LL;
  v7 = *Src;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v7 && (unsigned int)(v7 - 1) > 1 )
  {
    v27 = -1073741584;
LABEL_53:
    inserted = WfpReportSysErrorAsNtStatus(SpinLock, (int)"WfpAlepSetSecurity", v27);
    goto LABEL_41;
  }
  v8 = Src[1];
  if ( v8 && (unsigned int)(v8 - 1) > 1 )
  {
    v27 = -1073741811;
    goto LABEL_53;
  }
  inserted = WfpPoolAllocNonPaged(Size, 0x73536C41u, (__int64 *)&v37);
  if ( !inserted )
  {
    v10 = Src;
    v11 = (char *)v37;
    memmove(v37, v10, Size);
    AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAlepSetSecurity");
    if ( *(_QWORD *)(SpinLock + 160) )
    {
      v28 = -1073741585;
    }
    else
    {
      v13 = *(_DWORD *)(SpinLock + 48);
      if ( (v13 & 0x10) != 0 )
      {
        v28 = -1073740759;
      }
      else
      {
        if ( (v13 & 0x20) == 0 )
        {
          inserted = WfpAleAllocateSecureSocketPolicy(&Entry);
          if ( inserted )
            goto LABEL_31;
          _InterlockedAdd((volatile signed __int32 *)Entry, 1u);
          v11 = (char *)v37;
          if ( *(_DWORD *)v37 != 1 && *(_DWORD *)v37 != 2 )
          {
LABEL_29:
            v23 = Entry;
            *((_DWORD *)Entry + 32) = *((_DWORD *)v11 + 1);
            v23[2] = *(_DWORD *)v11;
            if ( v5 )
            {
              _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x4000u);
              v11 = (char *)v37;
            }
            goto LABEL_31;
          }
          if ( Size < 0x54 )
            goto LABEL_62;
          v14 = (unsigned int *)((char *)v37 + 72);
          v12 = 1026LL;
          v15 = *((_DWORD *)v37 + 18);
          if ( v15 > 0x402
            || (v16 = (unsigned int *)((char *)v37 + 76),
                v17 = *((_DWORD *)v37 + 19),
                v34 = (unsigned int *)((char *)v37 + 76),
                v17 > 0x402)
            || (v18 = (unsigned int *)((char *)v37 + 80),
                v12 = *((unsigned int *)v37 + 20),
                v33 = (unsigned int *)((char *)v37 + 80),
                (unsigned int)v12 > 0xFFFA)
            || Size < (unsigned int)v12 + v17 + v15 + 84 )
          {
LABEL_62:
            v28 = -2147483643;
            goto LABEL_63;
          }
          if ( *((_QWORD *)v37 + 8) )
          {
            if ( ExGetPreviousMode() )
            {
LABEL_59:
              v28 = -1073741811;
              goto LABEL_63;
            }
            v18 = v33;
            v16 = v34;
          }
          v19 = (char *)Entry;
          *(_OWORD *)((char *)Entry + 44) = *(_OWORD *)(v11 + 12);
          *(_OWORD *)(v19 + 60) = *(_OWORD *)(v11 + 28);
          *(_OWORD *)(v19 + 76) = *(_OWORD *)(v11 + 44);
          v20 = *((_QWORD *)v11 + 8);
          *((_QWORD *)v19 + 15) = v20;
          if ( v20 )
          {
            *((_QWORD *)v19 + 15) = 0LL;
            v35 = v20;
          }
          v12 = (__int64)(v11 + 8);
          v21 = (*((_DWORD *)v11 + 2) & 1) == 0;
          if ( (*((_DWORD *)v11 + 2) & 2) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 1u);
            v11 = (char *)v37;
          }
          if ( (*(_DWORD *)v12 & 8) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 2u);
            v11 = (char *)v37;
          }
          if ( (*(_DWORD *)v12 & 4) == 0 )
          {
LABEL_26:
            v22 = *v14;
            v5 = v21;
            if ( !(_DWORD)v22 )
              goto LABEL_29;
            inserted = WfpAleExtractExplicitCredentials(v11 + 84, v22, *v16, *v18, &pszSrc, &v30, &v31);
            if ( !inserted )
            {
              inserted = WfpAleInsertCredentialInformation(pszSrc, *v14, v30, *v34, v31, *v33, (__int64)Entry + 112);
              if ( !inserted )
                goto LABEL_29;
            }
LABEL_31:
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
                  *(_QWORD *)(SpinLock + 160) = Entry;
                AleReleaseEndpointLock(SpinLock, &LockHandle);
              }
            }
            goto LABEL_39;
          }
          if ( (*((_DWORD *)v11 + 1) & 1) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(SpinLock + 200), 0x10u);
            v11 = (char *)v37;
            goto LABEL_26;
          }
          goto LABEL_59;
        }
        v28 = -1073741253;
      }
    }
LABEL_63:
    inserted = WfpReportSysErrorAsNtStatus(v12, (int)"WfpAlepSetSecurity", v28);
    goto LABEL_31;
  }
  v11 = (char *)v37;
LABEL_39:
  if ( v11 )
    WfpPoolFree(&v37);
LABEL_41:
  if ( inserted && Entry )
    WfpAleDereferenceSecureSocketPolicy(Entry);
  if ( pszSrc )
    WfpPoolFree((void **)&pszSrc);
  if ( v30 )
    WfpPoolFree(&v30);
  if ( v31 )
    WfpPoolFree((void **)&v31);
  if ( inserted )
    WfpReportError(inserted, "WfpAlepSetSecurity");
  return inserted;
}
