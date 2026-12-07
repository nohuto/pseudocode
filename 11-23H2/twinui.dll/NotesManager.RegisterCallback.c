/*
 * XREFs of ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z
 *     ?Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z
 *     __security_check_cookie
 *     wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::RegisterCallback(
        NotesManager *this,
        struct INotesManagerCallback *a2,
        unsigned int *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v9[2]; // [rsp+20h] [rbp-178h] BYREF
  struct INotesManagerCallback *v10; // [rsp+28h] [rbp-170h]
  unsigned int *v11; // [rsp+30h] [rbp-168h]
  volatile signed __int32 *v12[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"RegisterCallback");
  v12[0] = (volatile signed __int32 *)&NotesManagerTelemetry::RegisterCallback::`vftable';
  NotesManagerTelemetry::RegisterCallback::StartActivity((NotesManagerTelemetry::RegisterCallback *)v12, a2);
  *(_QWORD *)v9 = (char *)this - 136;
  v10 = a2;
  v11 = a3;
  v6 = wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___((RTL_SRWLOCK **)v9);
  v7 = v6;
  if ( v6 >= 0 )
  {
    NotesManagerTelemetry::RegisterCallback::Stop((NotesManagerTelemetry::RegisterCallback *)v12, *a3);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2447LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v6);
  }
  NotesManagerTelemetry::RegisterCallback::~RegisterCallback(v12);
  return v7;
}
