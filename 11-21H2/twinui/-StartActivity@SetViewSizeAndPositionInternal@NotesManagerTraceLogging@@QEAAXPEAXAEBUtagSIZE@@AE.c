/*
 * XREFs of ?StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802D29C0
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1802E9988 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180043084 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800430EC (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D4EC (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B8950 (-zInternalRelatedId@-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgRe.c)
 */

void __fastcall NotesManagerTraceLogging::SetViewSizeAndPositionInternal::StartActivity(
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal *this,
        void *a2,
        const struct tagSIZE *a3,
        const struct tagPOINT *a4)
{
  __int64 v8; // rcx
  _DWORD *v9; // rdi
  const GUID *v10; // rax
  __int64 v11; // r8
  LONG x; // [rsp+38h] [rbp-89h] BYREF
  LONG v13; // [rsp+3Ch] [rbp-85h] BYREF
  LONG cy; // [rsp+40h] [rbp-81h] BYREF
  LONG cx; // [rsp+44h] [rbp-7Dh] BYREF
  DWORD CurrentThreadId; // [rsp+48h] [rbp-79h] BYREF
  void *v17; // [rsp+50h] [rbp-71h] BYREF
  __int64 v18; // [rsp+58h] [rbp-69h] BYREF
  char v19[32]; // [rsp+68h] [rbp-59h] BYREF
  __int64 *v20; // [rsp+88h] [rbp-39h]
  int v21; // [rsp+90h] [rbp-31h]
  int v22; // [rsp+94h] [rbp-2Dh]
  DWORD *p_CurrentThreadId; // [rsp+98h] [rbp-29h]
  int v24; // [rsp+A0h] [rbp-21h]
  int v25; // [rsp+A4h] [rbp-1Dh]
  void **v26; // [rsp+A8h] [rbp-19h]
  int v27; // [rsp+B0h] [rbp-11h]
  int v28; // [rsp+B4h] [rbp-Dh]
  LONG *p_cx; // [rsp+B8h] [rbp-9h]
  int v30; // [rsp+C0h] [rbp-1h]
  int v31; // [rsp+C4h] [rbp+3h]
  LONG *p_cy; // [rsp+C8h] [rbp+7h]
  int v33; // [rsp+D0h] [rbp+Fh]
  int v34; // [rsp+D4h] [rbp+13h]
  LONG *v35; // [rsp+D8h] [rbp+17h]
  int v36; // [rsp+E0h] [rbp+1Fh]
  int v37; // [rsp+E4h] [rbp+23h]
  LONG *p_x; // [rsp+E8h] [rbp+27h]
  int v39; // [rsp+F0h] [rbp+2Fh]
  int v40; // [rsp+F4h] [rbp+33h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v9 = (_DWORD *)wil::details::static_lazy<NotesManagerLogging>::get(
                   v8,
                   _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)[1];
  if ( *v9 > 5u )
  {
    x = a4->x;
    v13 = x;
    cy = a3->cy;
    cx = a3->cx;
    v17 = a2;
    v18 = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    v10 = (const GUID *)wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    v11 = *((_QWORD *)this + 6);
    v40 = 0;
    v37 = 0;
    v34 = 0;
    v31 = 0;
    v28 = 0;
    v25 = 0;
    v22 = 0;
    p_x = &x;
    v35 = &v13;
    p_cy = &cy;
    p_cx = &cx;
    v26 = &v17;
    p_CurrentThreadId = &CurrentThreadId;
    v20 = &v18;
    v39 = 4;
    v36 = 4;
    v33 = 4;
    v30 = 4;
    v24 = 4;
    v27 = 8;
    v21 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v9,
      (unsigned __int8 *)dword_1804BA71F,
      (const GUID *)(v11 + 8),
      v10,
      9u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)((char *)this + 8));
}
