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
  __int64 v13; // rdx
  PERESOURCE *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  PERESOURCE *v17; // rax
  int v18; // edi
  tagObjLock **v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v25; // [rsp+20h] [rbp-88h]
  __int64 v26; // [rsp+28h] [rbp-80h]
  _BYTE v27[16]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v28; // [rsp+40h] [rbp-68h]
  __int64 v29; // [rsp+50h] [rbp-58h]
  __int64 v30; // [rsp+58h] [rbp-50h]
  char v31; // [rsp+60h] [rbp-48h]
  __int128 v32; // [rsp+68h] [rbp-40h] BYREF
  char v33; // [rsp+78h] [rbp-30h]
  char v34; // [rsp+80h] [rbp-28h]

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
  LOBYTE(v26) = 1;
  LOBYTE(v25) = 1;
  CHMRefHwndByHandle::CHMRefHwndByHandle((__int64)v27, a1, 1LL, v7, v25, v26);
  if ( (unsigned __int8)CHMRefHwndByHandle::bValid((__int64)v27) )
  {
    v8 = v3;
    v9 = CHMRefHwndByHandle::rpwnd((__int64)v27);
    v30 = gDomainDummyLock;
    v10 = v9;
    v31 = 0;
    v11 = *(__int128 **)(v9 + 144);
    v32 = 0LL;
    v33 = 0;
    v12 = *((_QWORD *)v11 + 2);
    v28 = *v11;
    v34 = 0;
    v29 = v12;
    v14 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(gDomainDummyLock, v13);
    if ( ExIsResourceAcquiredExclusiveLite(*v14) != 1 )
    {
      v17 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v16, v15);
      if ( ExIsResourceAcquiredSharedLite(*v17) )
      {
        v34 = 1;
        if ( v11 == (__int128 *)gObjDummyLock )
        {
          v11 = 0LL;
        }
        *(_QWORD *)&v32 = v11;
        if ( !v33 )
        {
          v18 = 0;
          v19 = (tagObjLock **)&v32;
          do
          {
            if ( *v19 )
            {
              tagObjLock::LockExclusive(*v19);
            }
            ++v18;
            ++v19;
          }
          while ( !v18 );
          v33 = 1;
        }
      }
    }
    if ( (_WORD)v8 == word_1C0364380 )
    {
      LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(v10 + 144));
      *(_QWORD *)(*(_QWORD *)(v10 + 40) + 312LL) = 0LL;
    }
    v4 = RealInternalRemoveProp(*(_QWORD *)(v10 + 144), v8, 0LL);
    if ( v34 && v33 && (_QWORD)v32 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v32);
    }
  }
  CHMRefHwndByHandle::~CHMRefHwndByHandle((__int64)v27);
  UserSessionSwitchLeaveCrit(v21, v20, v22, v23);
  return v4;
}
