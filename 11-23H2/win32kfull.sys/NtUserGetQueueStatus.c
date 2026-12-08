/*
 * XREFs of NtUserGetQueueStatus
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxDrainQueueCompletions
 */

__int64 __fastcall NtUserGetQueueStatus(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // r14
  PERESOURCE *v4; // rax
  int v5; // edi
  __int64 v6; // rbp
  __int64 *ThreadWin32Thread; // rax
  __int64 v8; // rcx
  int v9; // r14d
  __int64 v10; // rbx
  unsigned int DLT; // eax
  int v12; // esi
  __int64 v13; // r8
  __int64 v14; // r9
  char *v15; // rbx
  tagDomLock *v16; // rcx
  tagObjLock **v17; // rbx
  tagDomLock *v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // ebx
  tagDomLock *DomainLockRef; // [rsp+40h] [rbp-48h]
  char v23; // [rsp+48h] [rbp-40h] BYREF
  __int64 v24; // [rsp+50h] [rbp-38h]
  char v25; // [rsp+58h] [rbp-30h]
  __int128 v26; // [rsp+60h] [rbp-28h] BYREF
  char v27; // [rsp+70h] [rbp-18h]

  v3 = a1;
  EnterSharedCrit(a1, a2, a3);
  v4 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  v5 = 0;
  if ( !ExIsResourceAcquiredSharedLite(*v4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v6 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v6 = *ThreadWin32Thread;
  }
  if ( *(_QWORD *)(v6 + 1512) && (v3 & 8) != 0 )
  {
    xxxDrainQueueCompletions(1);
  }
  v9 = v3 & 0x5DFF;
  v10 = v6 + 400;
  DLT = DLT_THREADINFO::getDLT(v8);
  v12 = 0;
  v26 = 0LL;
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  if ( v6 + 400 == gObjDummyLock )
  {
    v10 = 0LL;
  }
  *(_QWORD *)&v26 = v10;
  v15 = &v23;
  v23 = 0;
  v24 = gDomainDummyLock;
  v25 = 0;
  v27 = 0;
  do
  {
    v16 = (tagDomLock *)*((_QWORD *)v15 - 1);
    if ( v16 )
    {
      if ( *v15 )
      {
        tagDomLock::LockExclusive(v16);
      }
      else
      {
        tagDomLock::LockShared(v16);
      }
    }
    ++v12;
    v15 += 16;
  }
  while ( !v12 );
  v17 = (tagObjLock **)&v26;
  do
  {
    if ( *v17 )
    {
      tagObjLock::LockExclusive(*v17);
    }
    ++v5;
    ++v17;
  }
  while ( !v5 );
  v18 = *(tagDomLock **)(v6 + 456);
  v27 = 1;
  v19 = *((unsigned int *)v18 + 1);
  _InterlockedAnd((volatile signed __int32 *)v18 + 1, ~v9);
  v20 = (unsigned __int16)(v9 & v19) | ((unsigned __int16)(v9 & (*(_WORD *)(*(_QWORD *)(v6 + 456) + 8LL) | *(_WORD *)(*(_QWORD *)(v6 + 456) + 12LL))) << 16);
  if ( v27 )
  {
    if ( (_QWORD)v26 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v26);
    }
    v18 = DomainLockRef;
    if ( DomainLockRef )
    {
      if ( v23 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef, v19, v13, v14);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
  }
  UserSessionSwitchLeaveCrit(v18, v19, v13, v14);
  return v20;
}
