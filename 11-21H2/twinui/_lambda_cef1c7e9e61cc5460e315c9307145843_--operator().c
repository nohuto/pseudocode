/*
 * XREFs of _lambda_cef1c7e9e61cc5460e315c9307145843_::operator() @ 0x1800B8350
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cef1c7e9e61cc5460e315c9307145843___::Run @ 0x1800B8910 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cef1c7e9e61cc5460e315c9307145843___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180042FD4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?InternalRelease@?$ComPtr@UINotesBrokerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x18009ADF4 (-InternalRelease@-$ComPtr@UINotesBrokerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??1SendLockStateChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CAB90 (--1SendLockStateChanged@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@SendLockStateChanged@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D2314 (-StartActivity@SendLockStateChanged@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_cef1c7e9e61cc5460e315c9307145843_::operator()(unsigned int *a1)
{
  int ApplicationService; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  DWORD v5; // edx
  __int64 v7[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v8[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"SendLockStateChanged");
  v8[0] = &NotesManagerTraceLogging::SendLockStateChanged::`vftable';
  NotesManagerTraceLogging::SendLockStateChanged::StartActivity((NotesManagerTraceLogging::SendLockStateChanged *)v8);
  v7[0] = 0LL;
  Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(v7);
  ApplicationService = CoreQueryApplicationService(
                         *a1,
                         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
                         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
                         v7);
  v3 = ApplicationService;
  if ( ApplicationService >= 0 )
  {
    ApplicationService = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7[0] + 32LL))(v7[0]);
    v3 = ApplicationService;
    if ( ApplicationService >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v8, v5);
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 4769LL;
  }
  else
  {
    v4 = 4767LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)ApplicationService);
LABEL_7:
  Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(v7);
  NotesManagerTraceLogging::SendLockStateChanged::~SendLockStateChanged((NotesManagerTraceLogging::SendLockStateChanged *)v8);
  return v3;
}
