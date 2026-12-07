/*
 * XREFs of WfpAlepSetSecurity
 * Callers:
 *     WfpAleProcessSocketOption
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     memmove
 *     WfpAleAllocateSecureSocketPolicy
 *     WfpAleCreateTokenFromLogonId
 *     WfpAleDereferenceSecureSocketPolicy
 *     WfpAleExtractExplicitCredentials
 *     WfpAleInsertCredentialInformation
 *     WfpAleSetLogonIdMappedLocalTokenInformation
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAlepSetSecurity(__int64 SpinLock, _DWORD *Src, SIZE_T NumberOfBytes)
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
  _DWORD *v22; // rcx
  __int64 v23; // r15
  __int64 v24; // rax
  int v26; // r8d
  int v27; // r8d
  STRSAFE_PCNZWCH pszSrc; // [rsp+40h] [rbp-29h] BYREF
  void *v29; // [rsp+48h] [rbp-21h] BYREF
  STRSAFE_PCNZWCH v30; // [rsp+50h] [rbp-19h] BYREF
  HANDLE v31; // [rsp+58h] [rbp-11h] BYREF
  unsigned int *v32; // [rsp+60h] [rbp-9h]
  unsigned int *v33; // [rsp+68h] [rbp-1h]
  __int64 v34; // [rsp+70h] [rbp+7h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  void *v36; // [rsp+D8h] [rbp+6Fh] BYREF
  PVOID Entry; // [rsp+E8h] [rbp+7Fh] BYREF

  Entry = 0LL;
  v36 = 0LL;
  v31 = 0LL;
  v34 = 0LL;
  pszSrc = 0LL;
  v5 = 1;
  v29 = 0LL;
  v30 = 0LL;
  v7 = *Src;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v7 && (unsigned int)(v7 - 1) > 1 )
  {
    v26 = -1073741584;
LABEL_53:
    inserted = WfpReportSysErrorAsNtStatus(SpinLock, "WfpAlepSetSecurity", v26);
    goto LABEL_41;
  }
  v8 = Src[1];
  if ( v8 && (unsigned int)(v8 - 1) > 1 )
  {
    v26 = -1073741811;
    goto LABEL_53;
  }
  inserted = WfpPoolAllocNonPaged(NumberOfBytes, 'sSlA', &v36);
  if ( !inserted )
  {
    v10 = Src;
    v11 = (char *)v36;
    memmove(v36, v10, NumberOfBytes);
    AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAlepSetSecurity");
    if ( *(_QWORD *)(SpinLock + 160) )
    {
      v27 = -1073741585;
    }
    else
    {
      v13 = *(_DWORD *)(SpinLock + 48);
      if ( (v13 & 0x10) != 0 )
      {
        v27 = -1073740759;
      }
      else
      {
        if ( (v13 & 0x20) == 0 )
        {
          inserted = WfpAleAllocateSecureSocketPolicy(&Entry);
          if ( inserted )
          {
            goto LABEL_31;
          }
          _InterlockedAdd((volatile signed __int32 *)Entry, 1u);
          v11 = (char *)v36;
          if ( *(_DWORD *)v36 != 1 && *(_DWORD *)v36 != 2 )
          {
LABEL_29:
            v22 = Entry;
            *((_DWORD *)Entry + 32) = *((_DWORD *)v11 + 1);
            v22[2] = *(_DWORD *)v11;
            if ( v5 )
            {
              _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x4000u);
              v11 = (char *)v36;
            }
            goto LABEL_31;
          }
          if ( NumberOfBytes < 0x54 )
          {
            goto LABEL_62;
          }
          v14 = (unsigned int *)((char *)v36 + 72);
          v12 = 1026LL;
          v15 = *((_DWORD *)v36 + 18);
          if ( v15 > 0x402
            || (v16 = (unsigned int *)((char *)v36 + 76),
                v17 = *((_DWORD *)v36 + 19),
                v33 = (unsigned int *)((char *)v36 + 76),
                v17 > 0x402)
            || (v18 = (unsigned int *)((char *)v36 + 80),
                v12 = *((unsigned int *)v36 + 20),
                v32 = (unsigned int *)((char *)v36 + 80),
                (unsigned int)v12 > 0xFFFA)
            || NumberOfBytes < (unsigned int)v12 + v17 + v15 + 84 )
          {
LABEL_62:
            v27 = -2147483643;
            goto LABEL_63;
          }
          if ( *((_QWORD *)v36 + 8) )
          {
            if ( ExGetPreviousMode() )
            {
LABEL_59:
              v27 = -1073741811;
              goto LABEL_63;
            }
            v18 = v32;
            v16 = v33;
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
            v34 = v20;
          }
          v12 = (__int64)(v11 + 8);
          v21 = (*((_DWORD *)v11 + 2) & 1) == 0;
          if ( (*((_DWORD *)v11 + 2) & 2) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 1u);
            v11 = (char *)v36;
          }
          if ( (*(_DWORD *)v12 & 8) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 2u);
            v11 = (char *)v36;
          }
          if ( (*(_DWORD *)v12 & 4) == 0 )
          {
LABEL_26:
            v5 = v21;
            if ( !*v14 )
            {
              goto LABEL_29;
            }
            inserted = WfpAleExtractExplicitCredentials(v11 + 84, *v14, *v16, *v18, &pszSrc, &v29, &v30);
            if ( !inserted )
            {
              inserted = WfpAleInsertCredentialInformation(
                           (unsigned __int8 *)pszSrc,
                           *v14,
                           (unsigned __int8 *)v29,
                           *v33,
                           (wchar_t *)v30,
                           *v32,
                           (_QWORD *)Entry + 14);
              if ( !inserted )
              {
                goto LABEL_29;
              }
            }
LABEL_31:
            AleReleaseEndpointLock(SpinLock, &LockHandle);
            if ( !inserted )
            {
              v23 = v34;
              if ( !v34
                || KeGetCurrentIrql()
                || (inserted = WfpAleCreateTokenFromLogonId(v23, &v31)) == 0
                && (v24 = WfpAleSetLogonIdMappedLocalTokenInformation((PKSPIN_LOCK)SpinLock, v31),
                    v31 = 0LL,
                    (inserted = v24) == 0) )
              {
                AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAlepSetSecurity");
                if ( *(_QWORD *)(SpinLock + 160) )
                {
                  inserted = -1073741585LL;
                }
                else
                {
                  *(_QWORD *)(SpinLock + 160) = Entry;
                }
                AleReleaseEndpointLock(SpinLock, &LockHandle);
              }
            }
            goto LABEL_39;
          }
          if ( (*((_DWORD *)v11 + 1) & 1) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(SpinLock + 200), 0x10u);
            v11 = (char *)v36;
            goto LABEL_26;
          }
          goto LABEL_59;
        }
        v27 = -1073741253;
      }
    }
LABEL_63:
    inserted = WfpReportSysErrorAsNtStatus(v12, "WfpAlepSetSecurity", v27);
    goto LABEL_31;
  }
  v11 = (char *)v36;
LABEL_39:
  if ( v11 )
  {
    WfpPoolFree(&v36);
  }
LABEL_41:
  if ( inserted && Entry )
  {
    WfpAleDereferenceSecureSocketPolicy(Entry);
  }
  if ( pszSrc )
  {
    WfpPoolFree((void **)&pszSrc);
  }
  if ( v29 )
  {
    WfpPoolFree(&v29);
  }
  if ( v30 )
  {
    WfpPoolFree((void **)&v30);
  }
  if ( inserted )
  {
    WfpReportError(inserted, "WfpAlepSetSecurity");
  }
  return inserted;
}
