/*
 * XREFs of _lambda_e6a875c0c449f2355aac32e635eb7935_::operator() @ 0x1800B8464
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e6a875c0c449f2355aac32e635eb7935___::Run @ 0x1800B8920 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e6a875c0c449f2355aac32e635eb7935___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180042FD4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?InternalRelease@?$ComPtr@UINotesBrokerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x18009ADF4 (-InternalRelease@-$ComPtr@UINotesBrokerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??1SendPositionChangingInfo@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CABBC (--1SendPositionChangingInfo@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@SendPositionChangingInfo@NotesManagerTraceLogging@@QEAAXI@Z @ 0x1802D23AC (-StartActivity@SendPositionChangingInfo@NotesManagerTraceLogging@@QEAAXI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_e6a875c0c449f2355aac32e635eb7935_::operator()(unsigned int *a1)
{
  unsigned int v2; // edi
  int ApplicationService; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  DWORD v6; // edx
  __int64 v8[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v9[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"SendPositionChangingInfo");
  v9[0] = &NotesManagerTraceLogging::SendPositionChangingInfo::`vftable';
  v2 = a1[1];
  NotesManagerTraceLogging::SendPositionChangingInfo::StartActivity(
    (NotesManagerTraceLogging::SendPositionChangingInfo *)v9,
    v2);
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(v8);
  ApplicationService = CoreQueryApplicationService(
                         *a1,
                         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
                         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
                         v8);
  v4 = ApplicationService;
  if ( ApplicationService >= 0 )
  {
    ApplicationService = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8[0] + 24LL))(v8[0], v2);
    v4 = ApplicationService;
    if ( ApplicationService >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v9, v6);
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 4721LL;
  }
  else
  {
    v5 = 4719LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)ApplicationService);
LABEL_7:
  Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(v8);
  NotesManagerTraceLogging::SendPositionChangingInfo::~SendPositionChangingInfo((NotesManagerTraceLogging::SendPositionChangingInfo *)v9);
  return v4;
}
