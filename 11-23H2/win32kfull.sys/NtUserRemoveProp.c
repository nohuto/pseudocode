/*
 * XREFs of NtUserRemoveProp
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtUserRemoveProp(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rbp
  __int128 *v11; // rbx
  __int64 v12; // xmm1_8
  PERESOURCE *v13; // rax
  PERESOURCE *v14; // rax
  int v15; // edi
  tagObjLock **v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v22; // [rsp+20h] [rbp-88h]
  __int64 v23; // [rsp+28h] [rbp-80h]
  _BYTE v24[16]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v25; // [rsp+40h] [rbp-68h]
  __int64 v26; // [rsp+50h] [rbp-58h]
  __int64 v27; // [rsp+58h] [rbp-50h]
  char v28; // [rsp+60h] [rbp-48h]
  __int128 v29; // [rsp+68h] [rbp-40h] BYREF
  char v30; // [rsp+78h] [rbp-30h]
  char v31; // [rsp+80h] [rbp-28h]

  v3 = a2;
  v4 = 0LL;
  if ( (unsigned __int8)ShouldRunShared(0LL) )
  {
    EnterSharedCrit(v6, v5);
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  LOBYTE(v7) = 1;
  LOBYTE(v23) = 1;
  LOBYTE(v22) = 1;
  CHMRefHwndByHandle::CHMRefHwndByHandle((__int64)v24, a1, 1LL, v7, v22, v23);
  if ( (unsigned __int8)CHMRefHwndByHandle::bValid((__int64)v24) )
  {
    v8 = v3;
    v9 = CHMRefHwndByHandle::rpwnd((__int64)v24);
    v27 = gDomainDummyLock;
    v10 = v9;
    v28 = 0;
    v11 = *(__int128 **)(v9 + 144);
    v29 = 0LL;
    v30 = 0;
    v12 = *((_QWORD *)v11 + 2);
    v25 = *v11;
    v31 = 0;
    v26 = v12;
    v13 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( ExIsResourceAcquiredExclusiveLite(*v13) != 1 )
    {
      v14 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
      if ( ExIsResourceAcquiredSharedLite(*v14) )
      {
        v31 = 1;
        if ( v11 == (__int128 *)gObjDummyLock )
        {
          v11 = 0LL;
        }
        *(_QWORD *)&v29 = v11;
        if ( !v30 )
        {
          v15 = 0;
          v16 = (tagObjLock **)&v29;
          do
          {
            if ( *v16 )
            {
              tagObjLock::LockExclusive(*v16);
            }
            ++v15;
            ++v16;
          }
          while ( !v15 );
          v30 = 1;
        }
      }
    }
    if ( (_WORD)v8 == word_1C0364380 )
    {
      LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(v10 + 144));
      *(_QWORD *)(*(_QWORD *)(v10 + 40) + 312LL) = 0LL;
    }
    v4 = RealInternalRemoveProp(*(_QWORD *)(v10 + 144), v8, 0LL);
    if ( v31 && v30 && (_QWORD)v29 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v29);
    }
  }
  CHMRefHwndByHandle::~CHMRefHwndByHandle((__int64)v24);
  UserSessionSwitchLeaveCrit(v18, v17, v19, v20);
  return v4;
}
