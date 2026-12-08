/*
 * XREFs of NtUserGetProp
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 *     GetSharedPropForFilteredProcesses
 */

HANDLE NtUserGetProp(HWND WindowHandle, PCWSTR String)
{
  __int64 v2; // r15
  void *v4; // rsi
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // r14
  LIST_ENTRY *v8; // rbx
  _LIST_ENTRY *Flink; // xmm1_8
  PERESOURCE *v10; // rax
  PERESOURCE *v11; // rax
  tagObjLock **v12; // rbx
  int v13; // edi
  __int64 Prop; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v21; // [rsp+20h] [rbp-59h]
  __int64 v22; // [rsp+28h] [rbp-51h]
  _BYTE v23[16]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v24; // [rsp+40h] [rbp-39h] BYREF
  char v25; // [rsp+48h] [rbp-31h]
  __int128 v26; // [rsp+50h] [rbp-29h] BYREF
  char v27; // [rsp+60h] [rbp-19h]
  char v28; // [rsp+68h] [rbp-11h]
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-9h] BYREF

  v2 = (unsigned __int16)String;
  v4 = 0LL;
  EnterSharedCrit(WindowHandle, String);
  LOBYTE(v22) = 0;
  LOBYTE(v5) = 1;
  LOBYTE(v21) = 0;
  CHMRefHwndByHandle::CHMRefHwndByHandle((__int64)v23, (__int64)WindowHandle, v5, 0LL, v21, v22);
  if ( (unsigned __int8)CHMRefHwndByHandle::bValid((__int64)v23) )
  {
    v6 = CHMRefHwndByHandle::rpwnd((__int64)v23);
    v24 = gDomainDummyLock;
    v7 = v6;
    v25 = 0;
    v8 = *(LIST_ENTRY **)(v6 + 144);
    v26 = 0LL;
    v27 = 0;
    Flink = v8[1].Flink;
    ApcState.ApcListHead[0] = *v8;
    v28 = 0;
    ApcState.ApcListHead[1].Flink = Flink;
    v10 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( ExIsResourceAcquiredExclusiveLite(*v10) != 1 )
    {
      v11 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
      if ( ExIsResourceAcquiredSharedLite(*v11) )
      {
        v28 = 1;
        if ( v8 == (LIST_ENTRY *)gObjDummyLock )
        {
          v8 = 0LL;
        }
        *(_QWORD *)&v26 = v8;
        if ( !v27 )
        {
          v12 = (tagObjLock **)&v26;
          v13 = 0;
          do
          {
            if ( *v12 )
            {
              tagObjLock::LockExclusive(*v12);
            }
            ++v13;
            ++v12;
          }
          while ( !v13 );
          v27 = 1;
        }
      }
    }
    Prop = RealGetProp(*(_QWORD *)(v7 + 144), v2, 0LL);
    if ( !Prop && (*(_DWORD *)(v7 + 324) & 1) != 0 )
    {
      if ( (_WORD)v2 == 0xA914 )
      {
        SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)&v24);
        goto LABEL_22;
      }
      LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(v7 + 144));
      v15 = *(_QWORD *)(v7 + 16);
      memset(&ApcState, 0, sizeof(ApcState));
      KeStackAttachProcess(**(PRKPROCESS **)(v15 + 432), &ApcState);
      Prop = GetSharedPropForFilteredProcesses(v7, v2);
      KeUnstackDetachProcess(&ApcState);
    }
    if ( v28 && v27 && (_QWORD)v26 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v26);
    }
    v4 = (void *)Prop;
  }
LABEL_22:
  CHMRefHwndByHandle::~CHMRefHwndByHandle((__int64)v23);
  UserSessionSwitchLeaveCrit(v17, v16, v18, v19);
  return v4;
}
