/*
 * XREFs of ?OnCommand@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z @ 0x1802D1A40
 * Callers:
 *     <none>
 * Callees:
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800196D4 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180100A4C (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x18011147C (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802D6344 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV-$shared_ptr.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::OnCommand(
        _RTL_CRITICAL_SECTION *this,
        struct IApplicationFrame *a2,
        const struct _GUID *a3)
{
  ModalWindowExperienceManager *p_LockSemaphore; // rbp
  int ViewInfoByFrame; // eax
  unsigned int v7; // ebx
  struct EventRegistrationToken *v9; // rbx
  bool v10; // di
  __int64 v11; // rax
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp+8h] BYREF

  p_LockSemaphore = (ModalWindowExperienceManager *)&this[-4].LockSemaphore;
  v12 = 0LL;
  wil::EnterCriticalSection(&lpCriticalSection, this + 5);
  ViewInfoByFrame = ModalWindowExperienceManager::_FindViewInfoByFrame(p_LockSemaphore, a2, &v12);
  v7 = ViewInfoByFrame;
  if ( ViewInfoByFrame >= 0 )
  {
    v9 = (struct EventRegistrationToken *)v12;
    v10 = *(_BYTE *)(v12 + 100) || *(_BYTE *)(v12 + 93);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    if ( v10 )
    {
      v11 = *(_QWORD *)&a3->Data1 - ApplicationFrameCloseCommand;
      if ( *(_QWORD *)&a3->Data1 == ApplicationFrameCloseCommand )
        v11 = *(_QWORD *)a3->Data4 - 0x575B26E93947F081LL;
      if ( !v11 )
        ModalWindowExperienceManager::_DismissViewAndRemoveExperience(p_LockSemaphore, v9[4]);
    }
    if ( *((_QWORD *)&v12 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v12 + 1));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x479,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByFrame);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)&v12);
    return v7;
  }
}
