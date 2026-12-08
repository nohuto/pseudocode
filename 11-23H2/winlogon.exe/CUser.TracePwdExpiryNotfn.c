/*
 * XREFs of ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ
 *     ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     WLGetTSActivityId
 *     WPP_SF_D
 */

int __fastcall CUser::TracePwdExpiryNotfn(__int64 a1, int a2, int a3, const BYTE *a4)
{
  int v5; // r15d
  __int64 v9; // rcx
  __int64 v10; // r9
  WPP_TRACE_CONTROL_BLOCK **v11; // rax
  void *v12; // rcx
  DWORD LastError; // ebx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  CUser *v19; // rcx
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+80h] [rbp-80h] BYREF
  GUID ActivityId; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-60h] BYREF
  void *v29; // [rsp+B0h] [rbp-50h]
  int v30; // [rsp+B8h] [rbp-48h]
  int v31; // [rsp+BCh] [rbp-44h]
  __int64 *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  unsigned __int16 Data[28]; // [rsp+D0h] [rbp-30h] BYREF

  TokenHandle = 0LL;
  v5 = 0;
  phkResult = 0LL;
  GetLocalTime(&SystemTime);
  StringCchPrintfW(
    Data,
    25LL,
    L"%02d::%02d::%02d, %04d/%02d/%02d",
    SystemTime.wHour,
    SystemTime.wMinute,
    SystemTime.wSecond,
    SystemTime.wYear,
    SystemTime.wMonth,
    SystemTime.wDay);
  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    WLGetTSActivityId(&ActivityId);
    if ( (unsigned int)dword_1400DE788 > 5 && tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
    {
      LODWORD(v22) = a3;
      v24 = (__int64)a4;
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v9,
        byte_1400C6CCF,
        &ActivityId,
        v10,
        (__int64)&EventDescriptor,
        (const BYTE **)&v24,
        (__int64)&v22);
    }
  }
  else if ( a2 )
  {
    if ( a2 == 3 )
    {
      WLGetTSActivityId(&ActivityId);
      if ( (unsigned int)dword_1400DE788 > 5
        && (qword_1400DE798 & 0x400000000000LL) != 0
        && (qword_1400DE7A0 & 0x400000000000LL) == qword_1400DE7A0 )
      {
        EventDescriptor.Keyword = 0x400000000000LL;
        v32 = &v24;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData.Ptr = (ULONGLONG)EventInformation;
        v24 = 0x1000000LL;
        v33 = 8LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        UserData.Size = *(unsigned __int16 *)EventInformation;
        v29 = &unk_1400C6C6A;
        UserData.Reserved = 2;
        v30 = 43;
        v31 = 1;
        LODWORD(v22) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, &ActivityId, 0LL, 3u, &UserData);
      }
    }
  }
  else
  {
    WLGetTSActivityId(&EventDescriptor);
    if ( (unsigned int)dword_1400DE788 > 5 && tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
    {
      v22 = 0x1000000LL;
      v32 = &v22;
      v33 = 8LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (__int64)&dword_1400DE788,
        (unsigned __int8 *)dword_1400C6C96,
        (const GUID *)&EventDescriptor,
        0LL,
        3u,
        &UserData);
    }
  }
  LODWORD(v11) = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
  if ( (_DWORD)v11 != -1073741700 )
  {
    if ( !TokenHandle )
    {
      return (int)v11;
    }
LABEL_24:
    LODWORD(v11) = RegCreateKeyW(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\Winlogon\\PasswordExpiryNotification",
                     &phkResult);
    if ( (_DWORD)v11 )
    {
      goto LABEL_41;
    }
    v14 = -1LL;
    if ( a2 )
    {
      if ( a2 != 2 )
      {
        goto LABEL_35;
      }
    }
    else
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( Data[v15] );
      RegSetValueExW(phkResult, L"ShownTime", 0, 1u, (const BYTE *)Data, 2 * v15 + 2);
      a4 = &pPassword;
      Data[0] = 0;
    }
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( Data[v16] );
    RegSetValueExW(phkResult, L"NotShownErrorTime", 0, 1u, (const BYTE *)Data, 2 * v16 + 2);
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( *(_WORD *)&a4[2 * v17] );
    LODWORD(v11) = RegSetValueExW(phkResult, L"NotShownErrorReason", 0, 1u, a4, 2 * v17 + 2);
    if ( !a2 )
    {
      goto LABEL_36;
    }
LABEL_35:
    if ( a2 == 1 )
    {
LABEL_36:
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( Data[v18] );
      RegSetValueExW(phkResult, L"NotShownTime", 0, 1u, (const BYTE *)Data, 2 * v18 + 2);
      do
      {
        ++v14;
      }
      while ( *(_WORD *)&a4[2 * v14] );
      LODWORD(v11) = RegSetValueExW(phkResult, L"NotShownReason", 0, 1u, a4, 2 * v14 + 2);
    }
LABEL_41:
    v19 = (CUser *)phkResult;
    if ( phkResult )
    {
      LODWORD(v11) = RegCloseKey(phkResult);
    }
    if ( v5 )
    {
      LODWORD(v11) = CUser::StopImpersonating(v19);
    }
    if ( TokenHandle )
    {
      LODWORD(v11) = NtClose(TokenHandle);
    }
    return (int)v11;
  }
  v12 = *(void **)(a1 + 136);
  if ( v12 )
  {
    if ( ImpersonateLoggedOnUser(v12) )
    {
      goto LABEL_22;
    }
    LastError = GetLastError();
    v11 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LODWORD(v11) = WPP_SF_D(
                       WPP_GLOBAL_Control->Logger,
                       0x18u,
                       (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
                       LastError);
    }
    if ( !LastError )
    {
LABEL_22:
      v5 = 1;
      goto LABEL_24;
    }
  }
  return (int)v11;
}
