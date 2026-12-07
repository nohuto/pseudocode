/*
 * XREFs of SleepstudyHelperCreateLibrary
 * Callers:
 *     PopPowerRequestStatsInitialize
 *     SleepstudyHelper_Initialize
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     SSHSupportAllocateNonPaged
 *     SSHSupportQueryIsLibraryEnabled
 *     SSHSupportReleasePushLockExclusive
 */

__int64 __fastcall SleepstudyHelperCreateLibrary(int a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  ULONG v5; // ecx
  _QWORD *NonPaged; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rax

  v2 = 0;
  if ( a2 )
  {
    if ( SshpInitialized && SSHSupportQueryIsLibraryEnabled() )
    {
      NonPaged = SSHSupportAllocateNonPaged(0x48uLL, v5);
      v7 = NonPaged;
      if ( NonPaged )
      {
        *((_DWORD *)NonPaged + 6) = a1;
        NonPaged[2] = 0LL;
        v8 = NonPaged + 5;
        v8[1] = v8;
        *v8 = v8;
        v7[8] = v7 + 7;
        v7[7] = v7 + 7;
        ExAcquirePushLockExclusiveEx((PULONG_PTR)&SshpLibraryListLock, 0);
        v9 = (_QWORD *)qword_140C38BD8;
        if ( *(__int64 **)qword_140C38BD8 != &SshpLibraryList )
        {
          __fastfail(3u);
        }
        *v7 = &SshpLibraryList;
        v7[1] = v9;
        *v9 = v7;
        qword_140C38BD8 = (__int64)v7;
        SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&SshpLibraryListLock);
        *a2 = v7;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
