/*
 * XREFs of ??$GhostStatusChange@AEAPEAGAEAKAEAW4GHOST_STATUS@@AEAW41@@IamTraceLogging@@SAXAEAPEAGAEAKAEAW4GHOST_STATUS@@2@Z
 * Callers:
 *     ?_HandleGhostStatusChange@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@0@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     atexit
 */

ULONG __fastcall IamTraceLogging::GhostStatusChange<unsigned short * &,unsigned long &,enum GHOST_STATUS &,enum GHOST_STATUS &>(
        const WCHAR **a1,
        int *a2,
        int *a3,
        int *a4)
{
  ULONG result; // eax
  _DWORD *v9; // r10
  const WCHAR *v10; // rcx
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // rdx
  void (*v14)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+38h] [rbp-59h] BYREF
  int v16; // [rsp+3Ch] [rbp-55h] BYREF
  int v17; // [rsp+40h] [rbp-51h] BYREF
  int v18; // [rsp+44h] [rbp-4Dh] BYREF
  LPVOID Context; // [rsp+48h] [rbp-49h] BYREF
  _RTL_RUN_ONCE *v20; // [rsp+50h] [rbp-41h] BYREF
  int v21; // [rsp+58h] [rbp-39h]
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+68h] [rbp-29h] BYREF
  const WCHAR *v23; // [rsp+88h] [rbp-9h]
  int v24; // [rsp+90h] [rbp-1h]
  int v25; // [rsp+94h] [rbp+3h]
  int *v26; // [rsp+98h] [rbp+7h]
  __int64 v27; // [rsp+A0h] [rbp+Fh]
  int *v28; // [rsp+A8h] [rbp+17h]
  __int64 v29; // [rsp+B0h] [rbp+1Fh]
  int *v30; // [rsp+B8h] [rbp+27h]
  __int64 v31; // [rsp+C0h] [rbp+2Fh]

  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v20 = &`CAppManagerLogging::Instance'::`2'::wrapper;
    Context = &qword_18098DB60;
    qword_18098DB60 = (__int64)&ShellScreenClippingLogging::`vftable';
    qword_18098DB78 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_cadbad287469a7d6ee344248b165db13_::_lambda_invoker_cdecl_);
    v21 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v20, v13, v14);
  }
  result = (unsigned int)Context;
  v9 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v9 > 5u )
  {
    v10 = *a1;
    v16 = *a4;
    v17 = *a3;
    v18 = *a2;
    v30 = &v16;
    v28 = &v17;
    v26 = &v18;
    v31 = 4LL;
    v29 = 4LL;
    v27 = 4LL;
    if ( v10 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( v10[v11] );
      v12 = 2 * v11 + 2;
    }
    else
    {
      v10 = &Buffer;
      v12 = 2;
    }
    v23 = v10;
    v24 = v12;
    v25 = 0;
    return tlgWriteTransfer_EventWriteTransfer((__int64)v9, (unsigned __int8 *)dword_180845475, 0LL, 0LL, 6u, &v22);
  }
  return result;
}
