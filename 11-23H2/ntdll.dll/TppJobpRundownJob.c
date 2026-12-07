/*
 * XREFs of TppJobpRundownJob
 * Callers:
 *     TppJobpStopCallbackGeneration
 *     TpReleaseJobNotification
 *     TpWaitForJobNotification
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     NtQueryInformationJobObject
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppRaiseHandleStatus
 *     ZwSetInformationJobObject
 */

void __fastcall TppJobpRundownJob(__int64 a1)
{
  _RTL_SRWLOCK *v2; // rsi
  void *v3; // rcx
  NTSTATUS v4; // eax
  unsigned __int64 v5; // rax
  signed __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  __int128 JobObjectInformation; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 272) )
  {
    v2 = (_RTL_SRWLOCK *)(a1 + 288);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 288));
    v3 = *(void **)(a1 + 272);
    if ( v3 )
    {
      JobObjectInformation = 0LL;
      v4 = ZwSetInformationJobObject(v3, 7u, &JobObjectInformation, 0x10u);
      if ( v4 < 0 || (v4 = NtQueryInformationJobObject(*(HANDLE *)(a1 + 272), 0x11u, &v9, 8u, 0LL), v4 < 0) )
      {
        TppRaiseHandleStatus(v4, *(_QWORD *)(a1 + 272), 0LL);
      }
      else
      {
        v5 = (-2LL * v9) | 1;
        v9 = v5;
        v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 280), v5);
        *(_QWORD *)(a1 + 272) = 0LL;
        v7 = v5 + v6;
        RtlReleaseSRWLockExclusive(v2);
        if ( v7 == 1 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 72), 0xFFFFFFFF) == 1 )
        {
          (**(void (***)(void))(a1 + 80))();
        }
      }
    }
    else
    {
      RtlReleaseSRWLockExclusive(v2);
    }
  }
}
