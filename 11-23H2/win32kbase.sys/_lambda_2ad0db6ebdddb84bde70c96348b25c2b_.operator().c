/*
 * XREFs of _lambda_2ad0db6ebdddb84bde70c96348b25c2b_::operator()
 * Callers:
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 * Callees:
 *     ?HMMarkObjectDestroyWorker@@YAHPEAX@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     DestroyKL
 *     HMAssignmentUnlockWorker
 */

__int64 __fastcall lambda_2ad0db6ebdddb84bde70c96348b25c2b_::operator()(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  const struct tagDomLock *v4; // rcx
  __int64 result; // rax
  _QWORD *v6; // rbx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v2 = *(_QWORD **)(a2 + 16);
  if ( (_QWORD *)v2[2] != v2 )
  {
    do
    {
      v6 = (_QWORD *)v2[2];
      DestroyKL(v2);
      v2 = v6;
    }
    while ( (_QWORD *)v6[2] != v6 );
  }
  if ( !gbInDestroyHandleTableObjects
    && !IS_USERCRIT_OWNED_EXCLUSIVE(a1)
    && (!IS_USERCRIT_OWNED_AT_ALL()
     || !tagDomLock::IsLockedExclusive(&gDomainHandleManagerLock)
     && !tagDomLock::IsLockedShared(&gDomainHandleManagerLock)) )
  {
    __int2c();
  }
  v4 = (const struct tagDomLock *)(dword_1C0285EB0 * (unsigned int)(unsigned __int16)*(_DWORD *)a2);
  if ( (*((_BYTE *)qword_1C0285EA8 + (_QWORD)v4 + 25) & 1) == 0 )
  {
    LockRefactorStagingAssertOwned(v4);
    HMMarkObjectDestroyWorker((_DWORD *)a2);
  }
  gdwHydraHint |= 0x8000u;
  result = HMAssignmentUnlockWorker(&v7);
  if ( result )
  {
    return DestroyKL(v2);
  }
  return result;
}
