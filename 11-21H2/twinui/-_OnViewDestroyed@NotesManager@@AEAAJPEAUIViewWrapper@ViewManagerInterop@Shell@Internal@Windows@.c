/*
 * XREFs of ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E7DB4
 * Callers:
 *     ?ViewEventsInvoke@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802E19E0 (-ViewEventsInvoke@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180087E4C (--4-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_fda0422175190d460d254432a3063bb4___ @ 0x1802C6298 (wil--ResultFromException__lambda_fda0422175190d460d254432a3063bb4___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C9E64 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CB08C (--1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB0B8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1802D3B4C (-StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z @ 0x1802D86D4 (-Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E1F24 (-_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_DestroyTopWindow@NotesManager@@AEAAJXZ @ 0x1802E2EC8 (-_DestroyTopWindow@NotesManager@@AEAAJXZ.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802E4D4C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x1802E89C8 (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x1802E98A0 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1802EB4F0 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall NotesManager::_OnViewDestroyed(NotesManager *this, struct IUnknown *a2)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  unsigned __int8 v6; // r13
  char v7; // r15
  RTL_SRWLOCK *v8; // rbx
  __int64 *v9; // rsi
  __int64 *v10; // r14
  __int64 *v11; // rax
  int v12; // eax
  unsigned int v13; // esi
  volatile signed __int32 *v14; // rdx
  signed __int32 *v15; // roff
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  const struct ViewInfo *v18; // r14
  int v19; // eax
  __int64 v20; // rbx
  int v21; // eax
  int ShouldApplicationRestart; // eax
  int started; // eax
  __int64 v24; // rdx
  unsigned __int8 v25; // bl
  int ViewCount; // eax
  __int64 v28; // [rsp+20h] [rbp-E0h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-D8h]
  std::_Ref_count_base *v30[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v31; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v32[3]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v33[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  _m_prefetchw((char *)this + 224);
  v4 = *((_DWORD *)this + 56);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 56, v4, v4);
  }
  while ( v5 != v4 );
  v6 = v4 != 0;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v33,
    (__int64)"ViewDestroyedActivity");
  v33[0] = &NotesManagerTelemetry::ViewDestroyedActivity::`vftable';
  NotesManagerTelemetry::ViewDestroyedActivity::StartActivity((NotesManagerTelemetry::ViewDestroyedActivity *)v33);
  v7 = 0;
  v28 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)this + 81);
  if ( a2 == *((struct IUnknown **)this + 82) )
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 82);
  if ( this != (NotesManager *)-648LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 81);
  *(_OWORD *)v30 = 0LL;
  v8 = (RTL_SRWLOCK *)((char *)this + 352);
  SRWLock = (PSRWLOCK)((char *)this + 352);
  AcquireSRWLockExclusive((PSRWLOCK)this + 44);
  v9 = (__int64 *)*((_QWORD *)this + 46);
  v10 = (__int64 *)*((_QWORD *)this + 47);
  while ( v9 != v10 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*v9 + 24), a2) )
    v9 += 2;
  v31 = v9;
  v11 = (__int64 *)*((_QWORD *)this + 47);
  if ( v9 == v11 )
  {
    NotesManagerTelemetry::ViewDestroyedActivity::Stop(
      (NotesManagerTelemetry::ViewDestroyedActivity *)v33,
      (((__int64)v11 - *((_QWORD *)this + 46)) >> 4) - 1,
      *((_BYTE *)this + 256),
      v6);
    v12 = NotesManager::_CheckForClosingViewDestruction((RTL_SRWLOCK *)this, a2);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD7D,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v12);
    v13 = 0;
    goto LABEL_21;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v30, v9);
  v14 = (volatile signed __int32 *)v30[0];
  v15 = (signed __int32 *)v30[0];
  _m_prefetchw(v30[0]);
  v16 = *v15;
  do
  {
    v17 = v16;
    v16 = _InterlockedCompareExchange(v14, v16, v16);
  }
  while ( v17 != v16 );
  v18 = v30[0];
  if ( !v16 )
  {
    v7 = 1;
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=(&v28, (__int64 *)v30[0] + 4);
  }
  v32[0] = this;
  v32[1] = &v31;
  v19 = wil::ResultFromException__lambda_fda0422175190d460d254432a3063bb4___((__int64)v32);
  v13 = v19;
  if ( v19 >= 0 )
  {
    v20 = (__int64)(*((_QWORD *)this + 47) - *((_QWORD *)this + 46)) >> 4;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v7 )
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 66) + 32LL))(*((_QWORD *)this + 66), v28);
    v21 = NotesManager::_RemoveFromPresentationRegistration(this, v18);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD96,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v21);
    if ( v7 && v20 == 1 )
    {
      if ( !*((_BYTE *)this + 259) )
      {
        ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(0);
        if ( ShouldApplicationRestart < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xD9C,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)ShouldApplicationRestart);
      }
      started = NotesManager::_StartCloseApplication(this);
      v13 = started;
      if ( started < 0 )
      {
        v24 = 3487LL;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)started);
        goto LABEL_41;
      }
    }
    else if ( !(unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) )
    {
      started = NotesManager::_DestroyTopWindow(this);
      v13 = started;
      if ( started < 0 )
      {
        v24 = 3498LL;
        goto LABEL_39;
      }
    }
    v25 = *((_BYTE *)this + 256);
    ViewCount = NotesManager::_GetViewCount((RTL_SRWLOCK *)this);
    NotesManagerTelemetry::ViewDestroyedActivity::Stop(
      (NotesManagerTelemetry::ViewDestroyedActivity *)v33,
      ViewCount - 1,
      v25,
      v6);
    v13 = 0;
    goto LABEL_41;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD8C,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v19);
  v8 = SRWLock;
LABEL_21:
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
LABEL_41:
  if ( v30[1] )
    std::_Ref_count_base::_Decref(v30[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  NotesManagerTelemetry::ViewDestroyedActivity::~ViewDestroyedActivity((NotesManagerTelemetry::ViewDestroyedActivity *)v33);
  return v13;
}
