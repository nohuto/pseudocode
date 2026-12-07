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
  __int64 v4; // rdx
  __int64 v5; // rcx
  PERESOURCE *v6; // rax
  int v7; // edi
  __int64 v8; // rbp
  __int64 *ThreadWin32Thread; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // r14d
  __int64 v13; // rbx
  unsigned int DLT; // eax
  int v15; // esi
  __int64 v16; // r8
  __int64 v17; // r9
  char *v18; // rbx
  tagDomLock *v19; // rcx
  tagObjLock **v20; // rbx
  tagDomLock *v21; // rcx
  __int64 v22; // rdx
  unsigned int v23; // ebx
  tagDomLock *DomainLockRef; // [rsp+40h] [rbp-48h]
  char v26; // [rsp+48h] [rbp-40h] BYREF
  __int64 v27; // [rsp+50h] [rbp-38h]
  char v28; // [rsp+58h] [rbp-30h]
  __int128 v29; // [rsp+60h] [rbp-28h] BYREF
  char v30; // [rsp+70h] [rbp-18h]

  v3 = a1;
  EnterSharedCrit(a1, a2, a3);
  v6 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v5, v4);
  v7 = 0;
  if ( !ExIsResourceAcquiredSharedLite(*v6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v8 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v8 = *ThreadWin32Thread;
  }
  if ( *(_QWORD *)(v8 + 1512) && (v3 & 8) != 0 )
  {
    xxxDrainQueueCompletions(1LL, v10);
  }
  v12 = v3 & 0x5DFF;
  v13 = v8 + 400;
  DLT = DLT_THREADINFO::getDLT(v11);
  v15 = 0;
  v29 = 0LL;
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  if ( v8 + 400 == gObjDummyLock )
  {
    v13 = 0LL;
  }
  *(_QWORD *)&v29 = v13;
  v18 = &v26;
  v26 = 0;
  v27 = gDomainDummyLock;
  v28 = 0;
  v30 = 0;
  do
  {
    v19 = (tagDomLock *)*((_QWORD *)v18 - 1);
    if ( v19 )
    {
      if ( *v18 )
      {
        tagDomLock::LockExclusive(v19);
      }
      else
      {
        tagDomLock::LockShared(v19);
      }
    }
    ++v15;
    v18 += 16;
  }
  while ( !v15 );
  v20 = (tagObjLock **)&v29;
  do
  {
    if ( *v20 )
    {
      tagObjLock::LockExclusive(*v20);
    }
    ++v7;
    ++v20;
  }
  while ( !v7 );
  v21 = *(tagDomLock **)(v8 + 456);
  v30 = 1;
  v22 = *((unsigned int *)v21 + 1);
  _InterlockedAnd((volatile signed __int32 *)v21 + 1, ~v12);
  v23 = (unsigned __int16)(v12 & v22) | ((unsigned __int16)(v12 & (*(_WORD *)(*(_QWORD *)(v8 + 456) + 8LL) | *(_WORD *)(*(_QWORD *)(v8 + 456) + 12LL))) << 16);
  if ( v30 )
  {
    if ( (_QWORD)v29 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v29);
    }
    v21 = DomainLockRef;
    if ( DomainLockRef )
    {
      if ( v26 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef, v22, v16, v17);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
  }
  UserSessionSwitchLeaveCrit(v21, v22, v16, v17);
  return v23;
}
