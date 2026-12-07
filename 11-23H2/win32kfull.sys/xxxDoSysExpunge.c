/*
 * XREFs of xxxDoSysExpunge
 * Callers:
 *     xxxDoSysExpungeIfNeeded
 * Callees:
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     ClientFreeLibrary
 */

void __fastcall xxxDoSysExpunge(__int64 a1)
{
  int v2; // r14d
  int v3; // eax
  unsigned __int64 v4; // rbx
  __int64 v5; // r15
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // edi
  unsigned int DLT; // eax
  __int64 DomainLockRef; // rax
  __int64 v17; // rdx
  int v18; // esi
  char *v19; // rdi
  tagDomLock *v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-68h]
  char v22; // [rsp+28h] [rbp-60h] BYREF
  __int64 v23; // [rsp+30h] [rbp-58h]
  char v24; // [rsp+38h] [rbp-50h]
  __int64 v25; // [rsp+40h] [rbp-48h]
  char v26; // [rsp+48h] [rbp-40h]

  LockRefactorStagingAssertOwned((PERESOURCE *)gDomainClientLibLock);
  v2 = 0;
  v3 = catomSysTableEntries;
  *(_DWORD *)(*(_QWORD *)(a1 + 432) + 400LL) = gcSysExpunge;
  if ( v3 > 0 )
  {
    v4 = 0LL;
    v5 = 408LL;
    v6 = 0LL;
    do
    {
      if ( !*(_DWORD *)((char *)&acatomSysDepends + v6) )
      {
        if ( *(_WORD *)((char *)&aatomSysLoaded + v4) )
        {
          LockRefactorStagingAssertOwned((PERESOURCE *)gDomainClientLibLock);
          v7 = *(_QWORD *)(a1 + 432);
          if ( ((1 << v2) & *(_DWORD *)(v7 + 404)) != 0 )
          {
            v8 = *(_QWORD *)(v5 + v7);
            LockRefactorStagingAssertOwned((PERESOURCE *)gDomainClientLibLock);
            v13 = ~(1 << v2);
            *(_QWORD *)(v5 + *(_QWORD *)(a1 + 432)) = 0LL;
            *(_DWORD *)(*(_QWORD *)(a1 + 432) + 404LL) &= v13;
            if ( (*(_DWORD *)((char *)&acatomSysUse + v6))-- == 1 )
            {
              UserDeleteAtomFromAtomTable(UserLibmgmtAtomTableHandle);
              if ( v4 >= 0x40 )
              {
                _report_rangecheckfailure();
              }
              gdwSysExpungeMask &= v13;
              *(_WORD *)((char *)&aatomSysLoaded + v4) = 0;
            }
            DLT = DLT_CLIENTLIB::getDLT(v10, v9, v11, v12, v21);
            DomainLockRef = GetDomainLockRef(DLT);
            v23 = gDomainDummyLock;
            v21 = DomainLockRef;
            v22 = 1;
            v24 = 0;
            v25 = 0LL;
            v26 = 0;
            if ( DomainLockRef )
            {
              tagDomLock::UnLockExclusive(DomainLockRef);
            }
            v26 = 1;
            ClientFreeLibrary(v8, v17);
            if ( v26 )
            {
              v18 = 0;
              v19 = &v22;
              do
              {
                v20 = (tagDomLock *)*((_QWORD *)v19 - 1);
                if ( v20 )
                {
                  if ( *v19 )
                  {
                    tagDomLock::LockExclusive(v20);
                  }
                  else
                  {
                    tagDomLock::LockShared(v20);
                  }
                }
                ++v18;
                v19 += 16;
              }
              while ( !v18 );
            }
          }
        }
      }
      ++v2;
      v5 += 8LL;
      v6 += 4LL;
      v4 += 2LL;
    }
    while ( v2 < catomSysTableEntries );
  }
}
