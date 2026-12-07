/*
 * XREFs of InternalSetProp
 * Callers:
 *     ?AddConvProp@@YAHPEAUtagWND@@0KPEAUtagDDECONV@@1@Z
 *     ?SetFrostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 *     ?SetGhostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 *     ?SetMiPWindowFlags@@YAXPEAUtagWND@@_K@Z
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     ?SetWindowCompositionInfo@@YAHPEAUtagWND@@PEBUWINDOWCOMPOSITIONINFO@@@Z
 *     ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 *     _SetTouchWindowFlags
 *     CkptRestore
 *     FeedbackClearWindowSetting
 *     FeedbackSetWindowSetting
 *     NtUserfnDDEINIT
 *     NtUserRegisterTouchHitTestingWindow
 *     NtUserSetAppImeLevel
 *     NtUserSetBrokeredForeground
 *     NtUserShutdownBlockReasonCreate
 *     SetDisplayAffinity
 *     SetRedrawProp
 *     UserAssociateHwnd
 *     xxxFlashWindow
 *     xxxInheritWindowMonitor
 * Callees:
 *     ??1?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 *     SetSharedPropForFilteredProcesses
 *     UserGetGlobalAtomTableOfWindow
 */

__int64 __fastcall InternalSetProp(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  LIST_ENTRY *v4; // rbx
  _LIST_ENTRY *Flink; // xmm1_8
  unsigned int v10; // ebx
  __int64 GlobalAtomTableOfWindow; // rax
  int v13; // esi
  tagObjLock **v14; // rbx
  __int64 v15; // rax
  int v16; // ebx
  __int64 v17; // [rsp+20h] [rbp-59h] BYREF
  char v18; // [rsp+28h] [rbp-51h]
  __int128 v19; // [rsp+30h] [rbp-49h] BYREF
  char v20; // [rsp+40h] [rbp-39h]
  char v21; // [rsp+48h] [rbp-31h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-29h] BYREF

  v4 = *(LIST_ENTRY **)(a1 + 144);
  v17 = gDomainDummyLock;
  v18 = 0;
  v19 = 0LL;
  v20 = 0;
  Flink = v4[1].Flink;
  ApcState.ApcListHead[0] = *v4;
  v21 = 0;
  ApcState.ApcListHead[1].Flink = Flink;
  if ( !IS_USERCRIT_OWNED_EXCLUSIVE() && IS_USERCRIT_OWNED_AT_ALL() )
  {
    v21 = 1;
    if ( v4 == (LIST_ENTRY *)gObjDummyLock )
    {
      v4 = 0LL;
    }
    *(_QWORD *)&v19 = v4;
    v13 = 0;
    v14 = (tagObjLock **)&v19;
    do
    {
      if ( *v14 )
      {
        tagObjLock::LockExclusive(*v14);
      }
      ++v13;
      ++v14;
    }
    while ( !v13 );
    v20 = 1;
  }
  if ( !word_1C0364380 )
  {
    GlobalAtomTableOfWindow = UserGetGlobalAtomTableOfWindow(a1);
    if ( GlobalAtomTableOfWindow )
    {
      word_1C0364380 = UserFindAtomFromAtomTable(
                         GlobalAtomTableOfWindow,
                         (__int64)L"Microsoft.Windows.WindowFactory.ViewId");
    }
  }
  if ( (a4 & 1) == 0 )
  {
    LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144));
    if ( (_WORD)a2 == word_1C0364380 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 40) + 312LL) = a3;
    }
    else if ( (*(_DWORD *)(a1 + 324) & 1) != 0 )
    {
      v15 = *(_QWORD *)(a1 + 16);
      memset(&ApcState, 0, sizeof(ApcState));
      KeStackAttachProcess(**(PRKPROCESS **)(v15 + 432), &ApcState);
      v16 = SetSharedPropForFilteredProcesses(a1, a2, a3);
      KeUnstackDetachProcess(&ApcState);
      if ( v16 == 1 )
      {
        SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)&v17);
        return 1LL;
      }
    }
  }
  v10 = RealInternalSetProp(*(_QWORD *)(a1 + 144), a2, a3, a4);
  if ( v21 && v20 )
  {
    if ( (_QWORD)v19 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v19);
    }
  }
  return v10;
}
