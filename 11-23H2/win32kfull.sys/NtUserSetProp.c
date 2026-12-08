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
  PERESOURCE *v17; // rax
  PERESOURCE *v18; // rax
  int v19; // r14d
  tagObjLock **v20; // rbx
  __int64 GlobalAtomTableOfWindow; // rax
  __int64 v22; // rbx
  PERESOURCE *v23; // rax
  PERESOURCE *v24; // rax
  int v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v31; // rax
  int v32; // ebx
  __int64 v33; // [rsp+20h] [rbp-69h]
  __int64 v34; // [rsp+28h] [rbp-61h]
  _BYTE v35[16]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v36; // [rsp+40h] [rbp-49h] BYREF
  char v37; // [rsp+48h] [rbp-41h]
  __int128 v38; // [rsp+50h] [rbp-39h] BYREF
  char v39; // [rsp+60h] [rbp-29h]
  char v40; // [rsp+68h] [rbp-21h]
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
  LOBYTE(v34) = 1;
  LOBYTE(v9) = 1;
  LOBYTE(v33) = 1;
  CHMRefHwndByHandle::CHMRefHwndByHandle((__int64)v35, a1, v9, v10, v33, v34);
  if ( (unsigned __int8)CHMRefHwndByHandle::bValid((__int64)v35) )
  {
    v11 = (unsigned __int16)a2;
    v12 = HIWORD(a2) != 0 ? 2 : 0;
    v13 = CHMRefHwndByHandle::rpwnd((__int64)v35);
    v36 = gDomainDummyLock;
    v14 = v13;
    v37 = 0;
    v15 = *(LIST_ENTRY **)(v13 + 144);
    v38 = 0LL;
    v39 = 0;
    Flink = v15[1].Flink;
    ApcState.ApcListHead[0] = *v15;
    v40 = 0;
    ApcState.ApcListHead[1].Flink = Flink;
    v17 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( ExIsResourceAcquiredExclusiveLite(*v17) != 1 )
    {
      v18 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
      if ( ExIsResourceAcquiredSharedLite(*v18) )
      {
        v40 = 1;
        if ( v15 == (LIST_ENTRY *)gObjDummyLock )
        {
          v15 = 0LL;
        }
        *(_QWORD *)&v38 = v15;
        if ( !v39 )
        {
          v19 = 0;
          v20 = (tagObjLock **)&v38;
          do
          {
            if ( *v20 )
            {
              tagObjLock::LockExclusive(*v20);
            }
            ++v19;
            ++v20;
          }
          while ( !v19 );
          v39 = 1;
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
    v22 = *(_QWORD *)(v14 + 144);
    if ( !gbInDestroyHandleTableObjects )
    {
      v23 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
      if ( ExIsResourceAcquiredExclusiveLite(*v23) != 1 )
      {
        v24 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
        if ( !ExIsResourceAcquiredSharedLite(*v24) || KeGetCurrentThread() != *(struct _KTHREAD **)(v22 + 8) )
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
      v31 = *(_QWORD *)(v14 + 16);
      memset(&ApcState, 0, sizeof(ApcState));
      KeStackAttachProcess(**(PRKPROCESS **)(v31 + 432), &ApcState);
      v32 = SetSharedPropForFilteredProcesses(v14, v11, a3);
      KeUnstackDetachProcess(&ApcState);
      if ( v32 == 1 )
      {
        SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)&v36);
        v6 = 1;
        goto LABEL_30;
      }
    }
    v25 = RealInternalSetProp(*(_QWORD *)(v14 + 144), v11, a3, v12);
    if ( v40 && v39 && (_QWORD)v38 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v38);
    }
    v6 = v25;
  }
LABEL_30:
  CHMRefHwndByHandle::~CHMRefHwndByHandle((__int64)v35);
  UserSessionSwitchLeaveCrit(v27, v26, v28, v29);
  return v6;
}
