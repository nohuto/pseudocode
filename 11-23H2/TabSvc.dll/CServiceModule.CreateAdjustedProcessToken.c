/*
 * XREFs of ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WPP_SF_sl
 */

__int64 __fastcall CServiceModule::CreateAdjustedProcessToken(CServiceModule *this)
{
  unsigned int v1; // ebx
  HANDLE CurrentProcess; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  TOKEN_TYPE TokenType[2]; // [rsp+20h] [rbp-40h]
  DWORD TokenTypea; // [rsp+20h] [rbp-40h]
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  const char *v13; // [rsp+38h] [rbp-28h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-20h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+48h] [rbp-18h] BYREF

  v1 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 0x1ABu, &TokenHandle) )
  {
    if ( DuplicateTokenEx(TokenHandle, 0x1ABu, 0LL, SecurityImpersonation, TokenPrimary, &::TokenHandle) )
    {
      v12 = 7LL;
      NewState.Privileges[0].Luid = (LUID)7LL;
      NewState.PrivilegeCount = 1;
      NewState.Privileges[0].Attributes = 2;
      AdjustTokenPrivileges(::TokenHandle, 0, &NewState, 0, 0LL, 0LL);
      v1 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
      {
        TokenType[0] = GetLastError();
        WPP_SF_sl(
          WPP_GLOBAL_Control->Logger,
          0xEu,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::CreateAdjustedProcessToken",
          *(_QWORD *)TokenType);
      }
      if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
      {
        v13 = "DuplicateTokenEx failed.";
        LODWORD(v12) = GetLastError();
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v3,
          byte_180034DF5,
          v4,
          v5,
          (__int64)&v12,
          (const unsigned __int16 **)&v13);
      }
    }
    SafeCloseHandle(&TokenHandle);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      TokenTypea = GetLastError();
      WPP_SF_sl(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::CreateAdjustedProcessToken",
        TokenTypea);
    }
    if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
    {
      v13 = "OpenProcessToken failed.";
      LODWORD(v12) = GetLastError();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v6,
        byte_1800356DD,
        v7,
        v8,
        (__int64)&v12,
        (const unsigned __int16 **)&v13);
    }
  }
  return v1;
}
