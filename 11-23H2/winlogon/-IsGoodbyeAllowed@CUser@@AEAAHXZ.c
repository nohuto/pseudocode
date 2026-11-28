/*
 * XREFs of ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140013F10
 * Callers:
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140002040 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x140011DB0 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@55@Z @ 0x1400018D4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U3@U3@@-$_.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140014500 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_s @ 0x1400145F4 (WPP_SF_s.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_ll @ 0x14003A098 (WPP_SF_ll.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 */

_BOOL8 __fastcall CUser::IsGoodbyeAllowed(CUser *this)
{
  bool v2; // bl
  char v3; // si
  char v4; // r12
  LSTATUS v5; // r15d
  HKEY *v6; // rdi
  HKEY v7; // r14
  HKEY v8; // rsi
  DWORD LastError; // ebx
  unsigned __int32 v10; // eax
  const char *v11; // r9
  LSTATUS v12; // r12d
  HKEY *v13; // rsi
  HKEY v14; // r15
  HKEY v15; // r14
  DWORD v16; // ebx
  unsigned __int32 v17; // eax
  const char *v18; // r9
  CUser *v19; // rcx
  const char *v20; // r9
  __int64 v21; // rcx
  PHKEY phkResult; // [rsp+28h] [rbp-59h]
  PHKEY phkResulta; // [rsp+28h] [rbp-59h]
  char v25; // [rsp+58h] [rbp-29h] BYREF
  char v26; // [rsp+59h] [rbp-28h] BYREF
  bool v27[2]; // [rsp+5Ah] [rbp-27h] BYREF
  BYTE v28[4]; // [rsp+5Ch] [rbp-25h] BYREF
  BYTE Data[4]; // [rsp+60h] [rbp-21h] BYREF
  DWORD lpcbData; // [rsp+64h] [rbp-1Dh] BYREF
  DWORD v31; // [rsp+68h] [rbp-19h] BYREF
  HKEY v32; // [rsp+70h] [rbp-11h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-9h] BYREF
  DWORD cbData; // [rsp+80h] [rbp-1h] BYREF
  DWORD Type[2]; // [rsp+88h] [rbp+7h] BYREF
  HKEY *v36; // [rsp+90h] [rbp+Fh] BYREF
  HKEY v37; // [rsp+98h] [rbp+17h] BYREF
  char v38; // [rsp+A0h] [rbp+1Fh]

  v32 = 0LL;
  lpcbData = 0;
  v31 = 0;
  *(_DWORD *)v28 = 0;
  v2 = 0;
  *(_DWORD *)Data = 0;
  v3 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x20019u,
          &hKey) )
  {
    cbData = 4;
    RegQueryValueExW(hKey, L"DisableLockWorkstation", 0LL, Type, Data, &cbData);
    RegCloseKey(hKey);
  }
  if ( !*(_DWORD *)Data )
  {
    CUser::RegQueryDWORD(
      this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"DisableLockWorkstation",
      0,
      (unsigned int *)Data);
    if ( !*(_DWORD *)Data && *(_DWORD *)(*((_QWORD *)this + 9) + 148LL) != 3 )
    {
      v36 = &v32;
      v37 = 0LL;
      v38 = 1;
      v4 = 0;
      v5 = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\PassportForWork\\DynamicLock",
             0,
             0x20019u,
             &v37);
      if ( v38 )
      {
        v6 = v36;
        v7 = v37;
        v8 = *v36;
        if ( *v36 )
        {
          LastError = GetLastError();
          RegCloseKey(v8);
          SetLastError(LastError);
        }
        *v6 = v7;
      }
      if ( !v5 )
      {
        lpcbData = 4;
        v10 = RegQueryValueExW(v32, L"DynamicLock", 0LL, &v31, v28, &lpcbData);
        if ( !v10 && v31 == 4 )
        {
          v3 = 1;
          v2 = *(_DWORD *)v28 != 0;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v11 = "Enabled";
            if ( !*(_DWORD *)v28 )
              v11 = "Disabled";
            WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 225LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v11);
          }
          goto LABEL_53;
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LODWORD(phkResult) = v31;
          WPP_SF_ll(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            226LL,
            &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
            v10,
            phkResult);
        }
      }
      v37 = 0LL;
      v36 = &v32;
      v38 = 1;
      v12 = RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Policies\\PassportForWork\\DynamicLock",
              0,
              0x20019u,
              &v37);
      if ( v38 )
      {
        v13 = v36;
        v14 = v37;
        v15 = *v36;
        if ( *v36 )
        {
          v16 = GetLastError();
          RegCloseKey(v15);
          SetLastError(v16);
        }
        *v13 = v14;
      }
      if ( !v12 )
      {
        lpcbData = 4;
        v17 = RegQueryValueExW(v32, L"DynamicLock", 0LL, &v31, v28, &lpcbData);
        if ( !v17 && v31 == 4 )
        {
          v3 = 1;
          v2 = *(_DWORD *)v28 != 0;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v18 = "Enabled";
            if ( !*(_DWORD *)v28 )
              v18 = "Disabled";
            WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 227LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v18);
          }
LABEL_52:
          v4 = 0;
          goto LABEL_53;
        }
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
        {
LABEL_45:
          CUser::RegQueryDWORD(
            this,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            L"EnableGoodbye",
            *(unsigned int *)v28,
            (unsigned int *)v28);
          v2 = *(_DWORD *)v28 != 0;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v20 = "Enabled";
            if ( !*(_DWORD *)v28 )
              v20 = "Disabled";
            WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 230LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v20);
          }
          v3 = 0;
          goto LABEL_52;
        }
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_41:
          if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v19 + 28) & 0x20) != 0 && *((_BYTE *)v19 + 25) >= 4u )
            WPP_SF_(*((_QWORD *)v19 + 2), 229LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
          goto LABEL_45;
        }
        LODWORD(phkResulta) = v31;
        WPP_SF_ll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          228LL,
          &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
          v17,
          phkResulta);
      }
      v19 = WPP_GLOBAL_Control;
      goto LABEL_41;
    }
  }
  v4 = 1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 224LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
LABEL_53:
  if ( Block )
  {
    WLGetTSActivityId(&v36);
    if ( (unsigned int)dword_1400DE788 > 4
      && (qword_1400DE798 & 0x400000000000LL) != 0
      && (qword_1400DE7A0 & 0x400000000000LL) == qword_1400DE7A0 )
    {
      *(_QWORD *)Type = &v36;
      v25 = v3;
      v26 = v4;
      v27[0] = v2;
      hKey = (HKEY)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v21,
        (int)&unk_1400C68ED,
        (_DWORD)Block + 8,
        (int)&v36,
        (__int64 *)Type,
        (__int64)&hKey,
        (__int64)v27,
        (__int64)&v26,
        (__int64)&v25);
    }
  }
  if ( v32 )
    RegCloseKey(v32);
  return v2;
}
