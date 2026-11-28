/*
 * XREFs of ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x140041864
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x140041508 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z @ 0x140041644 (-ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B6F0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001FEE8 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140020414 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x140099A0C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate.c)
 */

int __fastcall CUser::TracePwdExpiryNotfn(__int64 a1, int a2, int a3, const BYTE *a4)
{
  int v5; // r15d
  __int64 v9; // rcx
  CUser **v10; // rax
  void *v11; // rcx
  DWORD LastError; // ebx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  CUser *v18; // rcx
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+80h] [rbp-80h] BYREF
  GUID ActivityId; // [rsp+90h] [rbp-70h] BYREF
  PVOID UserData; // [rsp+A0h] [rbp-60h] BYREF
  int v28; // [rsp+A8h] [rbp-58h]
  int v29; // [rsp+ACh] [rbp-54h]
  void *v30; // [rsp+B0h] [rbp-50h]
  int v31; // [rsp+B8h] [rbp-48h]
  int v32; // [rsp+BCh] [rbp-44h]
  __int64 *v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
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
    if ( (unsigned int)dword_1400DD788 > 5 && tlgKeywordOn((__int64)&dword_1400DD788, 0x400000000000LL) )
    {
      LODWORD(v21) = a3;
      v23 = (__int64)a4;
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v9,
        &unk_1400C5C7F,
        &ActivityId);
    }
  }
  else if ( a2 )
  {
    if ( a2 == 3 )
    {
      WLGetTSActivityId(&ActivityId);
      if ( (unsigned int)dword_1400DD788 > 5
        && (qword_1400DD798 & 0x400000000000LL) != 0
        && (qword_1400DD7A0 & 0x400000000000LL) == qword_1400DD7A0 )
      {
        EventDescriptor.Keyword = 0x400000000000LL;
        v33 = &v23;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = EventInformation;
        v23 = 0x1000000LL;
        v34 = 8LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v28 = *(unsigned __int16 *)EventInformation;
        v30 = &unk_1400C5C1A;
        v29 = 2;
        v31 = 43;
        v32 = 1;
        LODWORD(v21) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, &ActivityId, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
  else
  {
    WLGetTSActivityId(&EventDescriptor);
    if ( (unsigned int)dword_1400DD788 > 5 && tlgKeywordOn((__int64)&dword_1400DD788, 0x400000000000LL) )
    {
      v21 = 0x1000000LL;
      v33 = &v21;
      v34 = 8LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (__int64)&dword_1400DD788,
        (unsigned __int8 *)dword_1400C5C46,
        (const GUID *)&EventDescriptor,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  LODWORD(v10) = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
  if ( (_DWORD)v10 != -1073741700 )
  {
    if ( !TokenHandle )
      return (int)v10;
LABEL_24:
    LODWORD(v10) = RegCreateKeyW(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\Winlogon\\PasswordExpiryNotification",
                     &phkResult);
    if ( (_DWORD)v10 )
      goto LABEL_41;
    v13 = -1LL;
    if ( a2 )
    {
      if ( a2 != 2 )
        goto LABEL_35;
    }
    else
    {
      v14 = -1LL;
      do
        ++v14;
      while ( Data[v14] );
      RegSetValueExW(phkResult, L"ShownTime", 0, 1u, (const BYTE *)Data, 2 * v14 + 2);
      a4 = &pPassword;
      Data[0] = 0;
    }
    v15 = -1LL;
    do
      ++v15;
    while ( Data[v15] );
    RegSetValueExW(phkResult, L"NotShownErrorTime", 0, 1u, (const BYTE *)Data, 2 * v15 + 2);
    v16 = -1LL;
    do
      ++v16;
    while ( *(_WORD *)&a4[2 * v16] );
    LODWORD(v10) = RegSetValueExW(phkResult, L"NotShownErrorReason", 0, 1u, a4, 2 * v16 + 2);
    if ( !a2 )
      goto LABEL_36;
LABEL_35:
    if ( a2 == 1 )
    {
LABEL_36:
      v17 = -1LL;
      do
        ++v17;
      while ( Data[v17] );
      RegSetValueExW(phkResult, L"NotShownTime", 0, 1u, (const BYTE *)Data, 2 * v17 + 2);
      do
        ++v13;
      while ( *(_WORD *)&a4[2 * v13] );
      LODWORD(v10) = RegSetValueExW(phkResult, L"NotShownReason", 0, 1u, a4, 2 * v13 + 2);
    }
LABEL_41:
    v18 = (CUser *)phkResult;
    if ( phkResult )
      LODWORD(v10) = RegCloseKey(phkResult);
    if ( v5 )
      LODWORD(v10) = CUser::StopImpersonating(v18);
    if ( TokenHandle )
      LODWORD(v10) = NtClose(TokenHandle);
    return (int)v10;
  }
  v11 = *(void **)(a1 + 136);
  if ( v11 )
  {
    if ( ImpersonateLoggedOnUser(v11) )
      goto LABEL_22;
    LastError = GetLastError();
    v10 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v10) = WPP_SF_D(
                       *((_QWORD *)WPP_GLOBAL_Control + 2),
                       24LL,
                       (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    if ( !LastError )
    {
LABEL_22:
      v5 = 1;
      goto LABEL_24;
    }
  }
  return (int)v10;
}
