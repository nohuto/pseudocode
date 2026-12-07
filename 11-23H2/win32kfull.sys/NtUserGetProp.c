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
  __int64 v10; // rdx
  PERESOURCE *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  PERESOURCE *v14; // rax
  tagObjLock **v15; // rbx
  int v16; // edi
  __int64 Prop; // rbx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v24; // [rsp+20h] [rbp-59h]
  __int64 v25; // [rsp+28h] [rbp-51h]
  _BYTE v26[16]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v27; // [rsp+40h] [rbp-39h] BYREF
  char v28; // [rsp+48h] [rbp-31h]
  __int128 v29; // [rsp+50h] [rbp-29h] BYREF
  char v30; // [rsp+60h] [rbp-19h]
  char v31; // [rsp+68h] [rbp-11h]
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-9h] BYREF

  v2 = (unsigned __int16)String;
  v4 = 0LL;
  EnterSharedCrit(WindowHandle, String);
  LOBYTE(v25) = 0;
  LOBYTE(v5) = 1;
  LOBYTE(v24) = 0;
  CHMRefHwndByHandle::CHMRefHwndByHandle((__int64)v26, (__int64)WindowHandle, v5, 0LL, v24, v25);
  if ( (unsigned __int8)CHMRefHwndByHandle::bValid((__int64)v26) )
  {
    v6 = CHMRefHwndByHandle::rpwnd((__int64)v26);
    v27 = gDomainDummyLock;
    v7 = v6;
    v28 = 0;
    v8 = *(LIST_ENTRY **)(v6 + 144);
    v29 = 0LL;
    v30 = 0;
    Flink = v8[1].Flink;
    ApcState.ApcListHead[0] = *v8;
    v31 = 0;
    ApcState.ApcListHead[1].Flink = Flink;
    v11 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(gDomainDummyLock, v10);
    if ( ExIsResourceAcquiredExclusiveLite(*v11) != 1 )
    {
      v14 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v13, v12);
      if ( ExIsResourceAcquiredSharedLite(*v14) )
      {
        v31 = 1;
        if ( v8 == (LIST_ENTRY *)gObjDummyLock )
        {
          v8 = 0LL;
        }
        *(_QWORD *)&v29 = v8;
        if ( !v30 )
        {
          v15 = (tagObjLock **)&v29;
          v16 = 0;
          do
          {
            if ( *v15 )
            {
              tagObjLock::LockExclusive(*v15);
            }
            ++v16;
            ++v15;
          }
          while ( !v16 );
          v30 = 1;
        }
      }
    }
    Prop = RealGetProp(*(_QWORD *)(v7 + 144), v2, 0LL);
    if ( !Prop && (*(_DWORD *)(v7 + 324) & 1) != 0 )
    {
      if ( (_WORD)v2 == 0xA914 )
      {
        SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)&v27);
        goto LABEL_22;
      }
      LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(v7 + 144));
      v18 = *(_QWORD *)(v7 + 16);
      memset(&ApcState, 0, sizeof(ApcState));
      KeStackAttachProcess(**(PRKPROCESS **)(v18 + 432), &ApcState);
      Prop = GetSharedPropForFilteredProcesses(v7, v2);
      KeUnstackDetachProcess(&ApcState);
    }
    if ( v31 && v30 && (_QWORD)v29 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v29);
    }
    v4 = (void *)Prop;
  }
LABEL_22:
  CHMRefHwndByHandle::~CHMRefHwndByHandle((__int64)v26);
  UserSessionSwitchLeaveCrit(v20, v19, v21, v22);
  return v4;
}
