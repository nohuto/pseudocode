/*
 * XREFs of ?StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802D3420
 * Callers:
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802EB8D8 (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180043084 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800430EC (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D4EC (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B8950 (-zInternalRelatedId@-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgRe.c)
 */

void __fastcall NotesManagerTraceLogging::StashPendingSizeAndPosition::StartActivity(
        NotesManagerTraceLogging::StashPendingSizeAndPosition *this,
        int a2,
        const struct tagSIZE *a3,
        const struct tagPOINT *a4)
{
  __int64 v8; // rcx
  _DWORD *v9; // rdi
  const GUID *v10; // rax
  __int64 v11; // r8
  LONG y; // [rsp+38h] [rbp-79h] BYREF
  LONG x; // [rsp+3Ch] [rbp-75h] BYREF
  LONG cy; // [rsp+40h] [rbp-71h] BYREF
  LONG cx; // [rsp+44h] [rbp-6Dh] BYREF
  int v16; // [rsp+48h] [rbp-69h] BYREF
  DWORD CurrentThreadId; // [rsp+4Ch] [rbp-65h] BYREF
  __int64 v18; // [rsp+50h] [rbp-61h] BYREF
  _BYTE v19[32]; // [rsp+58h] [rbp-59h] BYREF
  __int64 *v20; // [rsp+78h] [rbp-39h]
  int v21; // [rsp+80h] [rbp-31h]
  int v22; // [rsp+84h] [rbp-2Dh]
  DWORD *p_CurrentThreadId; // [rsp+88h] [rbp-29h]
  int v24; // [rsp+90h] [rbp-21h]
  int v25; // [rsp+94h] [rbp-1Dh]
  int *v26; // [rsp+98h] [rbp-19h]
  int v27; // [rsp+A0h] [rbp-11h]
  int v28; // [rsp+A4h] [rbp-Dh]
  LONG *p_cx; // [rsp+A8h] [rbp-9h]
  int v30; // [rsp+B0h] [rbp-1h]
  int v31; // [rsp+B4h] [rbp+3h]
  LONG *p_cy; // [rsp+B8h] [rbp+7h]
  int v33; // [rsp+C0h] [rbp+Fh]
  int v34; // [rsp+C4h] [rbp+13h]
  LONG *p_x; // [rsp+C8h] [rbp+17h]
  int v36; // [rsp+D0h] [rbp+1Fh]
  int v37; // [rsp+D4h] [rbp+23h]
  LONG *p_y; // [rsp+D8h] [rbp+27h]
  int v39; // [rsp+E0h] [rbp+2Fh]
  int v40; // [rsp+E4h] [rbp+33h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v9 = (_DWORD *)wil::details::static_lazy<NotesManagerLogging>::get(
                   v8,
                   _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)[1];
  if ( *v9 > 5u )
  {
    y = a4->y;
    x = a4->x;
    cy = a3->cy;
    cx = a3->cx;
    v16 = a2;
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
    p_y = &y;
    p_x = &x;
    p_cy = &cy;
    p_cx = &cx;
    v26 = &v16;
    p_CurrentThreadId = &CurrentThreadId;
    v20 = &v18;
    v39 = 4;
    v36 = 4;
    v33 = 4;
    v30 = 4;
    v27 = 4;
    v24 = 4;
    v21 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v9,
      (unsigned __int8 *)dword_1804B78F7,
      (const GUID *)(v11 + 8),
      v10,
      9u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTraceLogging::StashPendingSizeAndPosition *)((char *)this + 8));
}
