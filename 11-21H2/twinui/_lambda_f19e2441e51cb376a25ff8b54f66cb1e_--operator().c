/*
 * XREFs of _lambda_f19e2441e51cb376a25ff8b54f66cb1e_::operator() @ 0x1800B8624
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f19e2441e51cb376a25ff8b54f66cb1e___::Run @ 0x1800B8940 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f19e2441e51cb376a25ff8b54f66cb1e___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180042FD4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?InternalRelease@?$ComPtr@UINotesBrokerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x18009ADF4 (-InternalRelease@-$ComPtr@UINotesBrokerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??1SendVisibilityChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CABE8 (--1SendVisibilityChanged@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@SendVisibilityChanged@NotesManagerTraceLogging@@QEAAXI_N@Z @ 0x1802D244C (-StartActivity@SendVisibilityChanged@NotesManagerTraceLogging@@QEAAXI_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_f19e2441e51cb376a25ff8b54f66cb1e_::operator()(unsigned int *a1)
{
  char v2; // di
  unsigned int v3; // esi
  int ApplicationService; // eax
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rdx
  DWORD v8; // edx
  __int64 v10[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v11[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"SendVisibilityChanged");
  v11[0] = &NotesManagerTraceLogging::SendVisibilityChanged::`vftable';
  v2 = *((_BYTE *)a1 + 8);
  v3 = a1[1];
  NotesManagerTraceLogging::SendVisibilityChanged::StartActivity(
    (NotesManagerTraceLogging::SendVisibilityChanged *)v11,
    v3,
    v2);
  v10[0] = 0LL;
  Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(v10);
  ApplicationService = CoreQueryApplicationService(
                         *a1,
                         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
                         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
                         v10);
  v6 = ApplicationService;
  if ( ApplicationService >= 0 )
  {
    LOBYTE(v5) = v2 != 0;
    ApplicationService = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10[0] + 40LL))(
                           v10[0],
                           v3,
                           v5);
    v6 = ApplicationService;
    if ( ApplicationService >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v11, v8);
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 4745LL;
  }
  else
  {
    v7 = 4743LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)ApplicationService);
LABEL_7:
  Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(v10);
  NotesManagerTraceLogging::SendVisibilityChanged::~SendVisibilityChanged((NotesManagerTraceLogging::SendVisibilityChanged *)v11);
  return v6;
}
