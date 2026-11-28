/*
 * XREFs of ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x14000C240
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14000BEE0 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140009374 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000ED00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x140083118 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate.c)
 */

unsigned __int32 __fastcall CUser::TracePwdExpiryNotfn(__int64 a1, int a2, int a3, const BYTE *a4)
{
  int v5; // r15d
  unsigned __int32 result; // eax
  void *v10; // rcx
  __int64 v11; // rsi
  bool v12; // zf
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int32 v16; // esi
  __int64 v17; // rax
  __int64 v18; // rax
  HKEY phkResult; // [rsp+50h] [rbp-79h] BYREF
  __int64 v20; // [rsp+58h] [rbp-71h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp-69h] BYREF
  __int64 v22; // [rsp+68h] [rbp-61h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-59h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+80h] [rbp-49h] BYREF
  void *UserData; // [rsp+90h] [rbp-39h] BYREF
  int v26; // [rsp+98h] [rbp-31h]
  int v27; // [rsp+9Ch] [rbp-2Dh]
  void *v28; // [rsp+A0h] [rbp-29h]
  int v29; // [rsp+A8h] [rbp-21h]
  int v30; // [rsp+ACh] [rbp-1Dh]
  __int64 *v31; // [rsp+B0h] [rbp-19h]
  __int64 v32; // [rsp+B8h] [rbp-11h]
  unsigned __int16 Data[28]; // [rsp+C0h] [rbp-9h] BYREF

  TokenHandle = 0LL;
  v5 = 0;
  phkResult = 0LL;
  GetLocalTime(&SystemTime);
  StringCchPrintfW(
    Data,
    0x19uLL,
    L"%02d::%02d::%02d, %04d/%02d/%02d",
    SystemTime.wHour,
    SystemTime.wMinute,
    SystemTime.wSecond,
    SystemTime.wYear,
    SystemTime.wMonth,
    SystemTime.wDay);
  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    if ( (unsigned int)dword_1400C6190 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1400C6190, 0x400000000000LL) )
    {
      LODWORD(v20) = a3;
      v22 = (__int64)a4;
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v15,
        &unk_1400AEE5D);
    }
  }
  else if ( a2 )
  {
    if ( a2 == 3
      && (unsigned int)dword_1400C6190 > 5
      && (qword_1400C61A0 & 0x400000000000LL) != 0
      && (qword_1400C61A8 & 0x400000000000LL) == qword_1400C61A8 )
    {
      EventDescriptor.Keyword = 0x400000000000LL;
      v31 = &v22;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_1400C6198;
      v22 = 0x1000000LL;
      v32 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v26 = *(unsigned __int16 *)off_1400C6198;
      v28 = &unk_1400AEDF8;
      v27 = 2;
      v29 = 43;
      v30 = 1;
      LODWORD(v20) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else if ( (unsigned int)dword_1400C6190 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1400C6190, 0x400000000000LL) )
  {
    v20 = 0x1000000LL;
    v31 = &v20;
    v32 = 8LL;
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)&dword_1400C6190,
      (unsigned __int8 *)dword_1400AEE24,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
  if ( result != -1073741700 )
  {
    if ( !TokenHandle )
      return result;
LABEL_12:
    result = RegCreateKeyW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\Winlogon\\PasswordExpiryNotification",
               &phkResult);
    if ( result )
    {
LABEL_16:
      if ( phkResult )
        result = RegCloseKey(phkResult);
      if ( v5 )
      {
        result = RevertToSelf();
        if ( !result )
        {
          result = GetLastError();
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            result = WPP_SF_D(
                       *((_QWORD *)WPP_GLOBAL_Control + 2),
                       25LL,
                       &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
                       result);
          }
        }
      }
      if ( TokenHandle )
        return NtClose(TokenHandle);
      return result;
    }
    v11 = -1LL;
    if ( a2 )
    {
      if ( a2 != 2 )
      {
LABEL_15:
        if ( a2 != 1 )
          goto LABEL_16;
LABEL_45:
        v18 = -1LL;
        do
          v12 = Data[++v18] == 0;
        while ( !v12 );
        RegSetValueExW(phkResult, L"NotShownTime", 0, 1u, (const BYTE *)Data, 2 * v18 + 2);
        do
          v12 = *(_WORD *)&a4[2 * v11++ + 2] == 0;
        while ( !v12 );
        result = RegSetValueExW(phkResult, L"NotShownReason", 0, 1u, a4, 2 * v11 + 2);
        goto LABEL_16;
      }
    }
    else
    {
      v17 = -1LL;
      do
        v12 = Data[++v17] == 0;
      while ( !v12 );
      RegSetValueExW(phkResult, L"ShownTime", 0, 1u, (const BYTE *)Data, 2 * v17 + 2);
      a4 = (const BYTE *)&pPassword;
      Data[0] = 0;
    }
    v13 = -1LL;
    do
      v12 = Data[++v13] == 0;
    while ( !v12 );
    RegSetValueExW(phkResult, L"NotShownErrorTime", 0, 1u, (const BYTE *)Data, 2 * v13 + 2);
    v14 = -1LL;
    do
      v12 = *(_WORD *)&a4[2 * v14++ + 2] == 0;
    while ( !v12 );
    result = RegSetValueExW(phkResult, L"NotShownErrorReason", 0, 1u, a4, 2 * v14 + 2);
    if ( !a2 )
      goto LABEL_45;
    goto LABEL_15;
  }
  v10 = *(void **)(a1 + 136);
  if ( v10 )
  {
    if ( ImpersonateLoggedOnUser(v10) )
      goto LABEL_11;
    result = GetLastError();
    v16 = result;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      result = WPP_SF_D(
                 *((_QWORD *)WPP_GLOBAL_Control + 2),
                 24LL,
                 &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
                 result);
    }
    if ( !v16 )
    {
LABEL_11:
      v5 = 1;
      goto LABEL_12;
    }
  }
  return result;
}
