/*
 * XREFs of RtlSetProtectedPolicy
 * Callers:
 *     <none>
 * Callees:
 *     bsearch
 *     LdrControlFlowGuardEnforced
 *     LdrEnsureMrdataHeapExists
 *     LdrProtectMrdata
 *     memmove
 *     qsort
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlSetProtectedPolicy(PGUID PolicyGuid, ULONG_PTR PolicyValue, PULONG_PTR OldPolicyValue)
{
  char v6; // di
  int v7; // ebx
  int v8; // ebx
  PVOID v9; // rax
  unsigned int v10; // edi
  HANDLE ProcessHeap; // rcx
  char *Heap; // rbx
  PVOID v13; // rsi
  char *v14; // rbx
  unsigned __int64 v15; // rax
  int v16; // edx
  HANDLE v18; // rcx

  v6 = 0;
  v7 = LdrEnsureMrdataHeapExists();
  if ( v7 >= 0 )
  {
    RtlAcquireSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
    if ( LdrControlFlowGuardEnforced() )
    {
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      v8 = *(_DWORD *)LdrpMrdataHeapUnprotected;
      if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        if ( v8 == -1 )
        {
          goto LABEL_42;
        }
      }
      else
      {
        RtlProtectHeap(LdrpMrdataHeap, 0);
      }
      *(_DWORD *)LdrpMrdataHeapUnprotected = v8 + 1;
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    }
    v9 = RtlpProtectedPolicies;
    if ( RtlpProtectedPolicies )
    {
      v14 = (char *)bsearch(
                      PolicyGuid,
                      RtlpProtectedPolicies,
                      (unsigned int)RtlpProtectedPoliciesActiveCount,
                      0x18uLL,
                      (_CoreCrtNonSecureSearchSortCompareFunction)RtlpCompareActivationContextGuidSectionEntryByGuid);
      if ( v14 )
      {
        goto LABEL_18;
      }
      v9 = RtlpProtectedPolicies;
    }
    if ( v9 && (_DWORD)RtlpProtectedPoliciesActiveCount + 1 != RtlpProtectedPoliciesTotalCount )
    {
      LdrProtectMrdata(0);
      Heap = (char *)RtlpProtectedPolicies;
LABEL_17:
      v14 = &Heap[24 * (unsigned int)RtlpProtectedPoliciesActiveCount];
      LODWORD(RtlpProtectedPoliciesActiveCount) = RtlpProtectedPoliciesActiveCount + 1;
      *(_OWORD *)v14 = 0LL;
      *((_QWORD *)v14 + 2) = 0LL;
      *(GUID *)v14 = *PolicyGuid;
      LdrProtectMrdata(1);
      v6 = 1;
LABEL_18:
      v15 = *((_QWORD *)v14 + 2);
      *((_QWORD *)v14 + 2) = PolicyValue;
      if ( OldPolicyValue )
      {
        *OldPolicyValue = v15;
      }
      if ( v6 )
      {
        qsort(
          RtlpProtectedPolicies,
          (unsigned int)RtlpProtectedPoliciesActiveCount,
          0x18uLL,
          RtlpCompareProtectedPolicyEntry);
      }
      v7 = 0;
      goto LABEL_23;
    }
    if ( RtlpProtectedPoliciesTotalCount )
    {
      v10 = 2 * RtlpProtectedPoliciesTotalCount;
      if ( 2 * RtlpProtectedPoliciesTotalCount < (unsigned int)RtlpProtectedPoliciesTotalCount || v10 >= 0xAAAAAAA )
      {
        goto LABEL_35;
      }
    }
    else
    {
      v10 = 16;
    }
    if ( LdrControlFlowGuardEnforced() )
    {
      if ( 24 * (unsigned __int64)v10 >= 0xFF000 )
      {
        goto LABEL_35;
      }
      ProcessHeap = LdrpMrdataHeap;
    }
    else
    {
      ProcessHeap = NtCurrentPeb()->ProcessHeap;
    }
    Heap = (char *)RtlAllocateHeap(ProcessHeap, 0, 24LL * v10);
    if ( Heap )
    {
      LdrProtectMrdata(0);
      v13 = RtlpProtectedPolicies;
      if ( RtlpProtectedPolicies )
      {
        memmove(Heap, RtlpProtectedPolicies, 24LL * (unsigned int)RtlpProtectedPoliciesActiveCount);
        if ( LdrControlFlowGuardEnforced() )
        {
          v18 = LdrpMrdataHeap;
        }
        else
        {
          v18 = NtCurrentPeb()->ProcessHeap;
        }
        RtlFreeHeap(v18, 0, v13);
      }
      RtlpProtectedPolicies = Heap;
      RtlpProtectedPoliciesTotalCount = v10;
      goto LABEL_17;
    }
LABEL_35:
    v7 = -1073741801;
LABEL_23:
    if ( !LdrControlFlowGuardEnforced() )
    {
LABEL_28:
      RtlReleaseSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
      return v7;
    }
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v16 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      *(_DWORD *)LdrpMrdataHeapUnprotected = v16 - 1;
      if ( v16 == 1 )
      {
        RtlProtectHeap(LdrpMrdataHeap, 1u);
      }
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      goto LABEL_28;
    }
LABEL_42:
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    __fastfail(0xEu);
  }
  return v7;
}
