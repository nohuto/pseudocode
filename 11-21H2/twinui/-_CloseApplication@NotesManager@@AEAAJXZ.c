/*
 * XREFs of ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802E2150
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f___::Run @ 0x1800B8890 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1b0459a45cb156e98b5ba609698da88f___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C9E64 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CA3E0 (--1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB324 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x1802CFFFC (_anonymous_namespace_--RemoveOwnerForFrameWrapper.c)
 *     ?StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1802D1030 (-StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802D3CEC (-Stop@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x1802E157C (_anonymous_namespace_--TerminateStickyApplication.c)
 *     ?_DestroyTopWindow@NotesManager@@AEAAJXZ @ 0x1802E2EC8 (-_DestroyTopWindow@NotesManager@@AEAAJXZ.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x1802E693C (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 *     ?_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802E69D4 (-_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x1802E73C0 (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1802EBEB4 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ?clear@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAXXZ @ 0x1802EC748 (-clear@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_CloseApplication(NotesManager *this)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  char *v5; // r12
  RTL_SRWLOCK *v6; // rdi
  const char *v7; // r9
  const char *v8; // r9
  const struct ViewInfo **v9; // rdi
  __int64 v10; // r13
  const struct ViewInfo **v11; // rsi
  int v12; // eax
  const struct ViewInfo **i; // rsi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // ebx
  unsigned int v21; // [rsp+20h] [rbp-198h]
  __int128 v22; // [rsp+28h] [rbp-190h] BYREF
  __int64 v23; // [rsp+38h] [rbp-180h]
  char *v24; // [rsp+40h] [rbp-178h]
  _QWORD v25[40]; // [rsp+50h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  _m_prefetchw((char *)this + 224);
  v2 = *((_DWORD *)this + 56);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)this + 56, v2, v2);
  }
  while ( v3 != v2 );
  if ( v2 )
    return 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)this + 81);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 82);
  if ( this != (NotesManager *)-648LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 81);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"CloseNotesApplicationActivity");
  v25[0] = &NotesManagerTelemetry::CloseNotesApplicationActivity::`vftable';
  NotesManagerTelemetry::CloseNotesApplicationActivity::StartActivity((NotesManagerTelemetry::CloseNotesApplicationActivity *)v25);
  _InterlockedExchange((volatile __int32 *)this + 56, 1);
  v22 = 0LL;
  v23 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 44);
  try
  {
    v5 = (char *)this + 368;
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64 *)&v22, (__int64 *)this + 46);
    if ( this != (NotesManager *)-352LL )
      ReleaseSRWLockShared((PSRWLOCK)this + 44);
    v6 = (RTL_SRWLOCK *)((char *)this + 392);
    v24 = (char *)this + 392;
    AcquireSRWLockExclusive((PSRWLOCK)this + 49);
  }
  catch ( ... )
  {
    v21 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x12C6,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v7);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v22);
    NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity((NotesManagerTelemetry::CloseNotesApplicationActivity *)v25);
    return v21;
  }
  try
  {
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64 *)this + 50, (__int64 *)&v22);
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
    v9 = (const struct ViewInfo **)v22;
    v10 = (__int64)(*((_QWORD *)&v22 + 1) - v22) >> 4;
    *((_BYTE *)this + 256) = 0;
    v11 = v9;
  }
  catch ( ... )
  {
    v20 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x12CC,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v8);
LABEL_39:
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v22);
    NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity((NotesManagerTelemetry::CloseNotesApplicationActivity *)v25);
    return (unsigned int)v20;
  }
  while ( v11 != *((const struct ViewInfo ***)&v22 + 1) )
  {
    v12 = NotesManager::_HideView(*v11);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12D5,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v12);
    v11 += 2;
  }
  for ( i = v9; i != *((const struct ViewInfo ***)&v22 + 1); i += 2 )
  {
    v14 = anonymous_namespace_::RemoveOwnerForFrameWrapper((__int64 *)*i + 4);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12DB,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v14);
  }
  v15 = NotesManager::_HideNotesBackgroundWindow(this);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12DF,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v15);
  v16 = NotesManager::_NotifyNotesAppClosing(this);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12E1,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 44);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::clear(v5);
  if ( this != (NotesManager *)-352LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 44);
  while ( v9 != *((const struct ViewInfo ***)&v22 + 1) )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 66) + 32LL))(
            *((_QWORD *)this + 66),
            *((_QWORD *)*v9 + 4));
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12EB,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v17);
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)*v9 + 3) + 344LL))(*((_QWORD *)*v9 + 3), 1LL);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12EC,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v18);
    v9 += 2;
  }
  _InterlockedExchange((volatile __int32 *)this + 56, 0);
  _InterlockedExchange((volatile __int32 *)this + 59, 0);
  _InterlockedExchange((volatile __int32 *)this + 60, 0);
  v19 = NotesManager::_DestroyTopWindow(this);
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12F6,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v19);
  v20 = anonymous_namespace_::TerminateStickyApplication(*((const unsigned __int16 **)this + 58));
  if ( v20 >= 0 )
  {
    NotesManagerTelemetry::CloseNotesApplicationActivity::Stop(
      (NotesManagerTelemetry::CloseNotesApplicationActivity *)v25,
      v10 - 1);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v22);
    NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity((NotesManagerTelemetry::CloseNotesApplicationActivity *)v25);
    return 0LL;
  }
  goto LABEL_39;
}
