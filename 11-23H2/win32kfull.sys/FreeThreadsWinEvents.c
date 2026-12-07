/*
 * XREFs of FreeThreadsWinEvents
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?RemoveNotify@@YAXPEAUtagNOTIFY@@@Z
 *     __security_check_cookie
 *     DestroyEventHook
 */

void __fastcall FreeThreadsWinEvents(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int DLT; // eax
  char *v4; // rbx
  int v5; // edi
  tagDomLock *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbx
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-48h]
  char v10; // [rsp+28h] [rbp-40h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h]
  char v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]
  char v14; // [rsp+48h] [rbp-20h]

  PsGetCurrentThreadId();
  DLT = DLT_WINEVENT::getDLT(v2);
  v4 = &v10;
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v13 = 0LL;
  v5 = 0;
  v14 = 0;
  v10 = 1;
  v11 = gDomainDummyLock;
  v12 = 0;
  do
  {
    v6 = (tagDomLock *)*((_QWORD *)v4 - 1);
    if ( v6 )
    {
      if ( *v4 )
      {
        tagDomLock::LockExclusive(v6);
      }
      else
      {
        tagDomLock::LockShared(v6);
      }
    }
    ++v5;
    v4 += 16;
  }
  while ( !v5 );
  v14 = 1;
  v7 = gpWinEventHooks;
  if ( gpWinEventHooks )
  {
    do
    {
      v8 = *(_QWORD *)(v7 + 24);
      if ( *(_QWORD *)(v7 + 16) == a1 )
      {
        DestroyEventHook((char *)v7);
      }
      v7 = v8;
    }
    while ( v8 );
  }
  if ( v14 && DomainLockRef )
  {
    if ( v10 )
    {
      tagDomLock::UnLockExclusive();
    }
    else
    {
      tagDomLock::UnLockShared(DomainLockRef);
    }
  }
}
