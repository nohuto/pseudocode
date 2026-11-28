/*
 * XREFs of ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E6358
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E7BFC (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___ @ 0x1802C60B8 (wil--ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C9E64 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CB060 (--1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x1802D0868 (_anonymous_namespace_--SetOwnerForFrameWrapper.c)
 *     ?StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1802D3AA0 (-StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z @ 0x1802D8440 (-Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z.c)
 *     ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x1802E42F8 (-_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802E4D4C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802EB3E4 (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802EB574 (-_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shel.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_HandleViewCreated(NotesManager *this, struct IUnknown *a2)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // r15
  __int64 v6; // rdi
  __int64 v7; // r15
  int FrameWrapper; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int8 v11; // bl
  int ViewCount; // eax
  int started; // eax
  struct IApplicationFrameWrapper *v15; // [rsp+20h] [rbp-E0h] BYREF
  struct IUnknown *v16; // [rsp+28h] [rbp-D8h] BYREF
  struct tagRECT si128; // [rsp+30h] [rbp-D0h] BYREF
  struct IApplicationFrameWrapper **v18; // [rsp+40h] [rbp-C0h]
  bool v19; // [rsp+48h] [rbp-B8h]
  _QWORD v20[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v16 = a2;
  v3 = (RTL_SRWLOCK *)((char *)this + 352);
  v15 = (NotesManager *)((char *)this + 352);
  AcquireSRWLockShared((PSRWLOCK)this + 44);
  v4 = *((_QWORD *)this + 46);
  v5 = *((_QWORD *)this + 47);
  while ( v4 != v5 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)v4 + 24LL), v16) )
    v4 += 16LL;
  v6 = *((_QWORD *)this + 47);
  v7 = *((_QWORD *)this + 46);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  if ( v4 == v6 )
  {
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v20,
      (__int64)"ViewCreatedActivity");
    v20[0] = &NotesManagerTelemetry::ViewCreatedActivity::`vftable';
    NotesManagerTelemetry::ViewCreatedActivity::StartActivity((NotesManagerTelemetry::ViewCreatedActivity *)v20);
    v15 = 0LL;
    si128 = (struct tagRECT)_mm_load_si128((const __m128i *)&_xmm);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    FrameWrapper = NotesManager::_GetFrameWrapper(this, &si128, v7 == v6, &v15);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3583LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)FrameWrapper);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity((NotesManagerTelemetry::ViewCreatedActivity *)v20);
      return v9;
    }
    FrameWrapper = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, struct IUnknown *))(*(_QWORD *)v15 + 104LL))(
                     v15,
                     v16);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3585LL;
      goto LABEL_18;
    }
    FrameWrapper = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *))(*(_QWORD *)v15 + 96LL))(v15);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3586LL;
      goto LABEL_18;
    }
    *(_QWORD *)&si128.left = this;
    *(_QWORD *)&si128.right = &v16;
    v18 = &v15;
    v19 = v7 == v6;
    FrameWrapper = wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___();
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3600LL;
      goto LABEL_18;
    }
    v11 = *((_BYTE *)this + 256);
    ViewCount = NotesManager::_GetViewCount((RTL_SRWLOCK *)this);
    NotesManagerTelemetry::ViewCreatedActivity::Stop(
      (NotesManagerTelemetry::ViewCreatedActivity *)v20,
      ViewCount - 1,
      v11);
    FrameWrapper = anonymous_namespace_::SetOwnerForFrameWrapper(&v15, *((HWND *)this + 26));
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3604LL;
      goto LABEL_18;
    }
    if ( v7 == v6 )
    {
      started = NotesManager::_StartDisableActivationTimeoutTimer(
                  this,
                  (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v16);
      if ( started < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE20,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)started);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity((NotesManagerTelemetry::ViewCreatedActivity *)v20);
  }
  return NotesManager::_ShowViewAsync(this, v16);
}
