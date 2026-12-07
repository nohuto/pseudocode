/*
 * XREFs of ?Register@ApplicationViewEventRegistration@details@AppViewEventHelpers@@UEAAJPEAUIApplicationViewCollection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4U?$default_delete@VSmartCookie@@@std@@$0A@@?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$make_unique@VSmartCookie@@$$V$0A@@std@@YA?AV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@0@XZ
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVApplicationViewEventRegistration@details@AppViewEventHelpers@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVApplicationViewEventRegistration@details@AppViewEventHelpers@@@Z
 *     ??1?$function@$$A6AJK@Z@wistd@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Unregister@SmartCookie@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppViewEventHelpers::details::ApplicationViewEventRegistration::Register(
        AppViewEventHelpers::details::ApplicationViewEventRegistration *this,
        struct IApplicationViewCollection *a2)
{
  struct IApplicationViewCollection *v4; // rdx
  SmartCookie *v5; // rbx
  __int64 v6; // r8
  int v7; // eax
  unsigned int v8; // edi
  SmartCookie *v9; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SmartCookie *v12; // [rsp+50h] [rbp+18h] BYREF

  std::make_unique<SmartCookie,,0>(&v12);
  v4 = a2;
  v5 = v12;
  v7 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),AppViewEventHelpers::details::ApplicationViewEventRegistration *>(
         (__int64)v12,
         (__int64)v4,
         v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      69LL,
      (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewEventHelpers.h",
      (const char *)(unsigned int)v7);
    if ( v5 )
    {
      SmartCookie::Unregister(v5);
      wistd::function<long (unsigned long)>::~function<long (unsigned long)>((__int64)v5);
      operator delete(v5);
    }
    return v8;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 7);
    std::unique_ptr<SmartCookie>::operator=<std::default_delete<SmartCookie>,0>((SmartCookie **)this + 6, &v12);
    if ( this != (AppViewEventHelpers::details::ApplicationViewEventRegistration *)-56LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 7);
    }
    v9 = v12;
    if ( v12 )
    {
      SmartCookie::Unregister(v12);
      wistd::function<long (unsigned long)>::~function<long (unsigned long)>((__int64)v9);
      operator delete(v9);
    }
    return 0LL;
  }
}
