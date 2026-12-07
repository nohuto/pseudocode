/*
 * XREFs of InternalRemoveProp
 * Callers:
 *     ?_GhostWindow@@YAHPEAUtagWND@@@Z
 *     ?DDEImpDecRefInitWorker@@YAXPEAUHWND__@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?RemoveRecalcProperty@CRecalcProp@@CAXPEAUtagWND@@@Z
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 *     ?xxxDestroyCorrespondingGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxHandleDestroyGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 *     _SetTouchWindowFlags
 *     NtUserModifyWindowTouchCapability
 *     NtUserRegisterTouchHitTestingWindow
 *     NtUserShutdownBlockReasonCreate
 *     NtUserShutdownReasonDestroy
 *     SetDisplayAffinity
 *     UserAssociateHwnd
 *     UserRemoveWindowedSwapChain
 *     xxxFlashWindow
 *     xxxFreeWindow
 *     xxxInheritWindowMonitor
 * Callees:
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall InternalRemoveProp(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rbx
  _BYTE v8[16]; // [rsp+20h] [rbp-58h] BYREF
  tagObjLock *v9; // [rsp+30h] [rbp-48h]
  char v10; // [rsp+40h] [rbp-38h]
  char v11; // [rsp+48h] [rbp-30h]

  SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
    (__int64)v8,
    *(tagObjLock **)(a1 + 144));
  if ( (_WORD)a2 == word_1C0364380 )
  {
    LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144));
    *(_QWORD *)(*(_QWORD *)(a1 + 40) + 312LL) = 0LL;
  }
  v6 = RealInternalRemoveProp(*(_QWORD *)(a1 + 144), a2, a3);
  if ( v11 && v10 && v9 )
  {
    tagObjLock::UnLockExclusive(v9);
  }
  return v6;
}
