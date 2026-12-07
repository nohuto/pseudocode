/*
 * XREFs of TppPoolpReferenceGlobalPool
 * Callers:
 *     RtlpTpIoAlloc
 *     TppCleanupGroupMemberInitialize
 *     TpReserveTaskPost
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     TpAllocPool
 *     TppRaiseInvalidParameter
 *     TpReleasePool
 *     TpSetPoolMaxThreads
 *     TpSetPoolMaxThreadsSoftLimit
 *     TpSetPoolMinThreads
 *     TpSetPoolStackInformation
 */

NTSTATUS __fastcall TppPoolpReferenceGlobalPool(
        volatile signed __int32 **a1,
        _RTL_SRWLOCK *a2,
        volatile signed __int32 **a3)
{
  char v6; // bl
  NTSTATUS result; // eax
  ULONG v8; // edx
  unsigned int ActiveProcessorCount; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  NTSTATUS v12; // eax
  int v13; // [rsp+20h] [rbp-28h]
  PTP_POOL PoolReturn; // [rsp+68h] [rbp+20h] BYREF

  if ( !a3 || !a1 || !a2 || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    return STATUS_INVALID_PARAMETER;
  }
  if ( *a1 )
  {
    v6 = 0;
    RtlAcquireSRWLockShared(a2);
    if ( *a1 )
    {
      _InterlockedIncrement(*a1);
      *a3 = *a1;
      v6 = 1;
    }
    RtlReleaseSRWLockShared(a2);
    if ( v6 )
    {
      return 0;
    }
  }
  PoolReturn = 0LL;
  result = TpAllocPool(&PoolReturn, 0LL);
  v13 = result;
  if ( result >= 0 )
  {
    RtlAcquireSRWLockExclusive(a2);
    if ( *a1 )
    {
      _InterlockedIncrement(*a1);
      goto LABEL_40;
    }
    if ( a1 == (volatile signed __int32 **)&TppPoolpGlobalPool )
    {
      if ( TppPoolpGlobalPoolMaxThreads )
      {
        TpSetPoolMaxThreads(PoolReturn, TppPoolpGlobalPoolMaxThreads);
      }
      else
      {
        v8 = TppPoolpGlobalPoolMaxThreadsOverride;
        if ( !TppPoolpGlobalPoolMaxThreadsOverride )
        {
          if ( !PoolReturn || (ActiveProcessorCount = *((_DWORD *)PoolReturn + 110)) == 0 )
          {
            ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
          }
          v8 = 8 * ActiveProcessorCount;
          if ( v8 < 0x300 )
          {
            v8 = 768;
          }
        }
        TpSetPoolMaxThreads(PoolReturn, v8);
        if ( TppPoolpGlobalPoolMaxThreadsOverride )
        {
          v11 = 0;
        }
        else
        {
          if ( !PoolReturn || (v10 = *((_DWORD *)PoolReturn + 110)) == 0 )
          {
            v10 = SharedUserData.ActiveProcessorCount;
          }
          v11 = 4 * v10;
          if ( v11 < 0x180 )
          {
            v11 = 384;
          }
        }
        TpSetPoolMaxThreadsSoftLimit((__int64)PoolReturn, v11);
      }
      if ( !TppPoolpGlobalPoolStackSize )
      {
        goto LABEL_27;
      }
      v12 = TpSetPoolStackInformation(PoolReturn, TppPoolpGlobalPoolStackSize);
    }
    else
    {
      if ( a1 != (volatile signed __int32 **)&TppPoolpSerializedPool )
      {
LABEL_27:
        *a1 = (volatile signed __int32 *)PoolReturn;
        PoolReturn = 0LL;
LABEL_40:
        RtlReleaseSRWLockExclusive(a2);
        if ( PoolReturn )
        {
          TpReleasePool(PoolReturn);
        }
        if ( v13 >= 0 )
        {
          *a3 = *a1;
        }
        return v13;
      }
      TpSetPoolMaxThreads(PoolReturn, 1u);
      v12 = TpSetPoolMinThreads(PoolReturn, 1u);
    }
    v13 = v12;
    if ( v12 < 0 )
    {
      goto LABEL_40;
    }
    goto LABEL_27;
  }
  return result;
}
