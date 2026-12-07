/*
 * XREFs of PopInitializeHibernateGlobals
 * Callers:
 *     PoInitHiberServices
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PoDisableSleepStates
 *     PopInitHiberPersistedRegValues
 *     PoShutdownBugCheck
 *     ZwQuerySystemInformation
 */

void PopInitializeHibernateGlobals()
{
  _DWORD *v0; // rbx
  _DWORD *Pool2; // rax
  unsigned int v2; // esi
  __int64 v3; // rdi
  ULONG ReturnLength; // [rsp+50h] [rbp+8h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  ReturnLength = 0;
  v0 = 0LL;
  PopInitHiberPersistedRegValues();
  if ( ZwQuerySystemInformation(SystemVhdBootInformation, 0LL, 0, &ReturnLength) == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ReturnLength, 'rbih');
    v0 = Pool2;
    if ( Pool2 )
    {
      if ( ZwQuerySystemInformation(SystemVhdBootInformation, Pool2, ReturnLength, &ReturnLength) >= 0 )
      {
        ReturnLength -= 2;
        if ( *(_BYTE *)v0 )
        {
          if ( v0[1] <= ReturnLength )
          {
            PopBootFromVHD = 1;
            PoDisableSleepStates(2, 8, &v5);
          }
        }
      }
    }
  }
  v2 = 0;
  v3 = 0LL;
  do
  {
    if ( *(_DWORD *)((char *)&PopHiberForceDisabledReg + v3)
      && (int)PoDisableSleepStates(*(_DWORD *)((char *)PopHiberForceDisabledReasonMap + v3), 8, &v5) < 0 )
    {
      PoShutdownBugCheck(1, 0xA0u, 0x110uLL, 0LL, 0LL, 0LL);
    }
    ++v2;
    v3 += 4LL;
  }
  while ( v2 < 2 );
  if ( v0 )
  {
    ExFreePoolWithTag(v0, 'rbih');
  }
}
