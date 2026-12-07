/*
 * XREFs of NtUserSetProp
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     __security_check_cookie
 *     SetSharedPropForFilteredProcesses
 *     UserGetGlobalAtomTableOfWindow
 */

__int64 __fastcall NtUserSetProp(__int64 a1, int a2, __int64 a3)
{
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r12
  unsigned int v12; // r13d
  __int64 v13; // rax
  __int64 v14; // rsi
  LIST_ENTRY *v15; // rbx
  _LIST_ENTRY *Flink; // xmm1_8
  __int64 v17; // rdx
  PERESOURCE *v18; // rax
  __int64 v19; // rdx
  tagObjLock *v20; // rcx
  PERESOURCE *v21; // rax
  int v22; // r14d
  tagObjLock **v23; // rbx
  __int64 GlobalAtomTableOfWindow; // rax
  __int64 v25; // rbx
  PERESOURCE *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  PERESOURCE *v29; // rax
  int v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v36; // rax
  int v37; // ebx
  __int64 v38; // [rsp+20h] [rbp-69h]
  __int64 v39; // [rsp+28h] [rbp-61h]
  _BYTE v40[16]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v41; // [rsp+40h] [rbp-49h] BYREF
  char v42; // [rsp+48h] [rbp-41h]
  __int128 v43; // [rsp+50h] [rbp-39h] BYREF
  char v44; // [rsp+60h] [rbp-29h]
  char v45; // [rsp+68h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-19h] BYREF

  v6 = 0;
  if ( (unsigned __int8)ShouldRunShared(0LL) )
  {
    EnterSharedCrit(v8, v7);
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  LOBYTE(v10) = 1;
  LOBYTE(v39) = 1;
  LOBYTE(v9) = 1;
  LOBYTE(v38) = 1;
  CHMRefHwndByHandle::CHMRefHwndByHandle((__int64)v40, a1, v9, v10, v38, v39);
  if ( (unsigned __int8)CHMRefHwndByHandle::bValid((__int64)v40) )
  {
    v11 = (unsigned __int16)a2;
    v12 = HIWORD(a2) != 0 ? 2 : 0;
    v13 = CHMRefHwndByHandle::rpwnd((__int64)v40);
    v41 = gDomainDummyLock;
    v14 = v13;
    v42 = 0;
    v15 = *(LIST_ENTRY **)(v13 + 144);
    v43 = 0LL;
    v44 = 0;
    Flink = v15[1].Flink;
    ApcState.ApcListHead[0] = *v15;
    v45 = 0;
    ApcState.ApcListHead[1].Flink = Flink;
    v18 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(gDomainDummyLock, v17);
    if ( ExIsResourceAcquiredExclusiveLite(*v18) != 1 )
    {
      v21 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v20, v19);
      if ( ExIsResourceAcquiredSharedLite(*v21) )
      {
        v45 = 1;
        if ( v15 == (LIST_ENTRY *)gObjDummyLock )
        {
          v15 = 0LL;
        }
        *(_QWORD *)&v43 = v15;
        if ( !v44 )
        {
          v22 = 0;
          v23 = (tagObjLock **)&v43;
          do
          {
            v20 = *v23;
            if ( *v23 )
            {
              tagObjLock::LockExclusive(v20);
            }
            ++v22;
            ++v23;
          }
          while ( !v22 );
          v44 = 1;
        }
      }
    }
    if ( !word_1C0364380 )
    {
      GlobalAtomTableOfWindow = UserGetGlobalAtomTableOfWindow(v14);
      if ( GlobalAtomTableOfWindow )
      {
        word_1C0364380 = UserFindAtomFromAtomTable(
                           GlobalAtomTableOfWindow,
                           (__int64)L"Microsoft.Windows.WindowFactory.ViewId");
      }
    }
    v25 = *(_QWORD *)(v14 + 144);
    if ( !gbInDestroyHandleTableObjects )
    {
      v26 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v20, v19);
      if ( ExIsResourceAcquiredExclusiveLite(*v26) != 1 )
      {
        v29 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v28, v27);
        if ( !ExIsResourceAcquiredSharedLite(*v29) || KeGetCurrentThread() != *(struct _KTHREAD **)(v25 + 8) )
        {
          __int2c();
        }
      }
    }
    if ( (_WORD)v11 == word_1C0364380 )
    {
      *(_QWORD *)(*(_QWORD *)(v14 + 40) + 312LL) = a3;
    }
    else if ( (*(_DWORD *)(v14 + 324) & 1) != 0 )
    {
      v36 = *(_QWORD *)(v14 + 16);
      memset(&ApcState, 0, sizeof(ApcState));
      KeStackAttachProcess(**(PRKPROCESS **)(v36 + 432), &ApcState);
      v37 = SetSharedPropForFilteredProcesses(v14, v11, a3);
      KeUnstackDetachProcess(&ApcState);
      if ( v37 == 1 )
      {
        SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)&v41);
        v6 = 1;
        goto LABEL_30;
      }
    }
    v30 = RealInternalSetProp(*(_QWORD *)(v14 + 144), v11, a3, v12);
    if ( v45 && v44 && (_QWORD)v43 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v43);
    }
    v6 = v30;
  }
LABEL_30:
  CHMRefHwndByHandle::~CHMRefHwndByHandle((__int64)v40);
  UserSessionSwitchLeaveCrit(v32, v31, v33, v34);
  return v6;
}
