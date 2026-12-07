/*
 * XREFs of SmpSetCoreProcessIds
 * Callers:
 *     SmpExecPgm
 *     SmpTerminateCSR
 * Callees:
 *     SmpDereferenceKnownSubSys
 *     SmpSessionIdToInitialSessionIndex
 */

void __fastcall SmpSetCoreProcessIds(int a1, _BYTE **a2)
{
  __int64 v3; // rbx
  char v4; // r10
  int v5; // ebp
  __int64 v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx

  v3 = SmpCoreProcessIds + 40LL * (unsigned int)SmpSessionIdToInitialSessionIndex(a1);
  if ( v4 )
  {
    *(_DWORD *)v3 = -1;
  }
  v5 = 0;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v3 + 8));
  v6 = (__int64)*a2;
  if ( *a2 )
  {
    if ( (*(_BYTE *)(v6 + 8) & 4) != 0 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v3 + 8));
      v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      *(_QWORD *)&SmpGlobalLog[2 * v7 + 4] = 0LL;
      SmpGlobalLog[2 * v7 + 2] = 1117;
      SmpGlobalLog[2 * v7 + 3] = -1073741823;
      return;
    }
    _InterlockedIncrement((volatile signed __int32 *)v6);
  }
  v8 = a2;
  v9 = v3 - (_QWORD)a2;
  v10 = 2LL;
  do
  {
    v11 = *(_QWORD *)((char *)v8 + v9 + 24);
    *(_QWORD *)((char *)v8 + v9 + 24) = *v8;
    *v8++ = v11;
    --v10;
  }
  while ( v10 );
  if ( !*(_DWORD *)(v3 + 4) && *(_QWORD *)(v3 + 32) )
  {
    v5 = 1;
    *(_DWORD *)(v3 + 4) = 1;
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v3 + 8));
  if ( v5 == 1 )
  {
    RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)(v3 + 16));
  }
  if ( *a2 )
  {
    SmpDereferenceKnownSubSys(*a2);
  }
}
