/*
 * XREFs of ?OnViewEvent@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OnViewCreatedFailed@AEAJ@TouchKeyboardExperienceTelemetryLogger@@SAXAEAJ@Z
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DestroyView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?OnViewCreated@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil::ResultFromException__lambda_3bafd4a5c526c49ed4dd10bbacb3a284___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::OnViewEvent(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  struct EventRegistrationToken v8; // r8
  struct IUnknown ***Ptr; // r14
  struct IUnknown ***i; // rbx
  int v11; // eax
  __int64 v12; // r8
  std::_Ref_count_base *v13; // rbx
  int v14; // eax
  RTL_SRWLOCK *v15; // [rsp+20h] [rbp-30h] BYREF
  std::_Ref_count_base *v16[2]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v19; // [rsp+80h] [rbp+30h] BYREF
  struct IUnknown ***v20; // [rsp+88h] [rbp+38h] BYREF

  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v19);
  if ( v5 < 0 )
  {
    v6 = 4255LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( v19 )
  {
    if ( v19 == 4 )
    {
      *(_OWORD *)v16 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v15, this + 53);
      Ptr = (struct IUnknown ***)this[55].Ptr;
      for ( i = (struct IUnknown ***)this[54].Ptr; i != Ptr && !(unsigned int)SHIsSameObject(**i, a2); i += 2 )
      {
        ;
      }
      v20 = i;
      if ( i != this[55].Ptr )
      {
        std::shared_ptr<FlyoutView>::operator=((__int64 *)v16, i);
        v17[0] = (__int64)this;
        v17[1] = (__int64)&v20;
        v11 = wil::ResultFromException__lambda_3bafd4a5c526c49ed4dd10bbacb3a284___(v17);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4294LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v11);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
      v13 = v16[0];
      if ( v16[0] )
      {
        v14 = TouchKeyboardExperienceManager::DestroyView((TouchKeyboardExperienceManager *)this, v16[0], v12);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4301LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v14);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this[73].Ptr + 16) + 216LL))(
          *((_QWORD *)this[73].Ptr + 16),
          *((unsigned int *)v13 + 26));
      }
      if ( v16[1] )
      {
        std::_Ref_count_base::_Decref(v16[1]);
      }
    }
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))a2->lpVtbl[14].AddRef)(a2, 4LL);
    if ( v5 < 0 )
    {
      v6 = 4260LL;
      goto LABEL_3;
    }
    LODWORD(v20) = TouchKeyboardExperienceManager::OnViewCreated(
                     (TouchKeyboardExperienceManager *)this,
                     (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2,
                     v8);
    if ( (int)v20 < 0 )
    {
      TouchKeyboardExperienceTelemetryLogger::OnViewCreatedFailed<long &>((int *)&v20);
    }
  }
  return 0LL;
}
