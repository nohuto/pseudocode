/*
 * XREFs of ?Run@CKstBase@@AEAAKXZ
 * Callers:
 *     ?RunKernelThreadStatic@CKstBase@@CAKPEAX@Z
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ExitWait@DWM@KST@InputTraceLogging@@SAXK@Z
 *     ?Provider@InputTraceLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?ThreadStart@DWM@KST@InputTraceLogging@@SAXK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CKstBase::Run(CKstBase *this)
{
  DWORD CurrentThreadId; // eax
  const char *v3; // r9
  signed __int32 LastError; // eax
  __int64 v5; // r8
  signed int v6; // ebx
  unsigned int v7; // esi
  __int64 result; // rax
  const struct _tlgProvider_t *v9; // rax
  int v11; // edi
  const char *v12; // r9
  int v13; // edi
  int v14; // eax
  __int64 v15; // r8
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  CurrentThreadId = GetCurrentThreadId();
  *((_DWORD *)this + 6) = CurrentThreadId;
  InputTraceLogging::KST::DWM::ThreadStart(CurrentThreadId);
  if ( (unsigned int)NtKSTInitialize(*((_QWORD *)this + 4), *((_QWORD *)this + 1)) )
  {
    while ( 1 )
    {
      v9 = InputTraceLogging::Provider();
      v6 = 0;
      v7 = 0;
      if ( *(_DWORD *)v9 > 4u && (*((_BYTE *)v9 + 16) & 2) != 0 && (*((_QWORD *)v9 + 3) & 2LL) == *((_QWORD *)v9 + 3) )
      {
        tlgWriteTransfer_EventWriteTransfer((__int64)v9, (unsigned __int8 *)dword_18001268C, 0LL, 0LL, 2u, &v16);
      }
      v11 = NtKSTWait();
      InputTraceLogging::KST::DWM::ExitWait(v11);
      if ( !v11 )
      {
        break;
      }
      v13 = v11 - 1;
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
        wil::details::in1diag3::_Log_Hr(retaddr, 150LL, v15, (const char *)(unsigned int)v14);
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
        v3);
    }
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
    {
      v6 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v6 >= 0 )
    {
      v6 = -2147467259;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, 119LL, v5, (const char *)(unsigned int)v6);
    v7 = v6;
  }
  *((_DWORD *)this + 6) = 0;
  result = (unsigned __int16)v7;
  if ( (v6 & 0x1FFF0000) != 0x70000 )
  {
    return v7;
  }
  return result;
}
