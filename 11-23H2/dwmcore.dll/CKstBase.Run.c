/*
 * XREFs of ?Run@CKstBase@@AEAAKXZ
 * Callers:
 *     ?RunKernelThreadStatic@CKstBase@@CAKPEAX@Z
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VInputTraceLogging@@@details@wil@@QEAAPEAVInputTraceLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CKstBase::Run(CKstBase *this)
{
  DWORD CurrentThreadId; // eax
  DWORD v3; // ebx
  __int64 v4; // rcx
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  _DWORD *v8; // rcx
  DWORD v9; // edi
  __int64 v10; // rcx
  _DWORD *v11; // rcx
  const char *v12; // r9
  DWORD v13; // edi
  int v14; // eax
  __int64 v15; // rcx
  const char *v16; // r9
  signed __int32 LastError; // eax
  __int64 result; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  DWORD v21; // [rsp+30h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+38h] [rbp-38h] BYREF
  DWORD *v23; // [rsp+58h] [rbp-18h]
  int v24; // [rsp+60h] [rbp-10h]
  int v25; // [rsp+64h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  CurrentThreadId = GetCurrentThreadId();
  *((_DWORD *)this + 6) = CurrentThreadId;
  v3 = CurrentThreadId;
  v5 = (_DWORD *)wil::details::static_lazy<InputTraceLogging>::get(
                   v4,
                   (void (__cdecl *)())_lambda_a8e7baa2fca040c17c3e795f3590cb07_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 4u && tlgKeywordOn((__int64)v5, 2LL) )
  {
    v25 = 0;
    v23 = &v21;
    v21 = v3;
    v24 = 4;
    tlgWriteTransfer_EventWriteTransfer(v15, (unsigned __int8 *)dword_18038297F, 0LL, 0LL, 3u, &v22);
  }
  if ( (unsigned int)NtKSTInitialize(*((_QWORD *)this + 4), *((_QWORD *)this + 1)) )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = (_DWORD *)wil::details::static_lazy<InputTraceLogging>::get(
                       v6,
                       (void (__cdecl *)())_lambda_a8e7baa2fca040c17c3e795f3590cb07_::_lambda_invoker_cdecl_)[1];
      if ( *v8 > 4u && tlgKeywordOn((__int64)v8, 2LL) )
      {
        tlgWriteTransfer_EventWriteTransfer(v19, (unsigned __int8 *)dword_1803829A9, 0LL, 0LL, 2u, &v22);
      }
      v9 = NtKSTWait();
      v11 = (_DWORD *)wil::details::static_lazy<InputTraceLogging>::get(
                        v10,
                        (void (__cdecl *)())_lambda_a8e7baa2fca040c17c3e795f3590cb07_::_lambda_invoker_cdecl_)[1];
      if ( *v11 > 4u && tlgKeywordOn((__int64)v11, 2LL) )
      {
        v25 = 0;
        v23 = &v21;
        v21 = v9;
        v24 = 4;
        tlgWriteTransfer_EventWriteTransfer(v20, (unsigned __int8 *)dword_180382930, 0LL, 0LL, 3u, &v22);
      }
      if ( !v9 )
      {
        break;
      }
      v13 = v9 - 1;
      if ( !v13 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          146LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kstbase.cpp",
          v12);
      }
      if ( v13 != 1 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          155LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kstbase.cpp",
          v12);
      }
      v14 = (*(__int64 (__fastcall **)(CKstBase *))(*(_QWORD *)this + 8LL))(this);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          150LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kstbase.cpp",
          (const char *)(unsigned int)v14);
      }
    }
  }
  else
  {
    if ( (*(unsigned __int8 (__fastcall **)(CKstBase *))(*(_QWORD *)this + 16LL))(this) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x69,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kstbase.cpp",
        v16);
    }
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
    {
      v7 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( (v7 & 0x80000000) == 0 )
    {
      v7 = -2147467259;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      119LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kstbase.cpp",
      (const char *)v7);
  }
  *((_DWORD *)this + 6) = 0;
  result = (unsigned __int16)v7;
  if ( (v7 & 0x1FFF0000) != 0x70000 )
  {
    return v7;
  }
  return result;
}
