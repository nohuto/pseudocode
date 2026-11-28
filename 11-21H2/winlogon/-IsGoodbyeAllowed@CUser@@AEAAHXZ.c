/*
 * XREFs of ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140013EB0
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x1400145E0 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140086AF0 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x140013634 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140013A0C (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140014218 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     WPP_SF_s @ 0x140014234 (WPP_SF_s_ea_140014234.c)
 *     WPP_SF_ll @ 0x14003B668 (WPP_SF_ll.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CUser::IsGoodbyeAllowed(HKEY *this)
{
  bool v2; // bl
  char v3; // si
  char v4; // r13
  LSTATUS v5; // r12d
  ULONGLONG *v6; // rsi
  ULONGLONG Keyword; // r14
  HKEY v8; // r15
  LSTATUS v9; // r13d
  HKEY *v10; // rsi
  HKEY v11; // r15
  HKEY v12; // r12
  CUser *v13; // rcx
  const char *v14; // r9
  DWORD LastError; // ebx
  unsigned __int32 v17; // eax
  const char *v18; // rax
  DWORD v19; // ebx
  unsigned __int32 Value; // eax
  const char *v21; // rax
  char v22; // [rsp+38h] [rbp-99h] BYREF
  char v23; // [rsp+39h] [rbp-98h] BYREF
  bool v24; // [rsp+3Ah] [rbp-97h] BYREF
  BYTE Data[4]; // [rsp+3Ch] [rbp-95h] BYREF
  DWORD Type[2]; // [rsp+40h] [rbp-91h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-89h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-81h] BYREF
  char v29; // [rsp+60h] [rbp-71h]
  HKEY *p_hKey; // [rsp+68h] [rbp-69h]
  HKEY phkResult; // [rsp+70h] [rbp-61h] BYREF
  char v32; // [rsp+78h] [rbp-59h]
  unsigned int v33; // [rsp+80h] [rbp-51h]
  __int64 v34; // [rsp+88h] [rbp-49h] BYREF
  void *UserData; // [rsp+98h] [rbp-39h] BYREF
  int v36; // [rsp+A0h] [rbp-31h]
  int v37; // [rsp+A4h] [rbp-2Dh]
  void *v38; // [rsp+A8h] [rbp-29h]
  int v39; // [rsp+B0h] [rbp-21h]
  int v40; // [rsp+B4h] [rbp-1Dh]
  __int64 *v41; // [rsp+B8h] [rbp-19h]
  __int64 v42; // [rsp+C0h] [rbp-11h]
  bool *v43; // [rsp+C8h] [rbp-9h]
  __int64 v44; // [rsp+D0h] [rbp-1h]
  char *v45; // [rsp+D8h] [rbp+7h]
  __int64 v46; // [rsp+E0h] [rbp+Fh]
  char *v47; // [rsp+E8h] [rbp+17h]
  __int64 v48; // [rsp+F0h] [rbp+1Fh]

  hKey = 0LL;
  Type[0] = 0;
  v2 = 0;
  Type[1] = 0;
  v3 = 0;
  *(_DWORD *)Data = 0;
  if ( (unsigned int)CUser::IsLockWorkstationDisabled((CUser *)this) || *((_DWORD *)this[9] + 37) == 3 )
  {
    v4 = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 224LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
    }
  }
  else
  {
    *(_QWORD *)&EventDescriptor.Id = &hKey;
    EventDescriptor.Keyword = 0LL;
    v29 = 1;
    v4 = 0;
    v5 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Policies\\Microsoft\\PassportForWork\\DynamicLock",
           0,
           0x20019u,
           (PHKEY)&EventDescriptor.Keyword);
    if ( v29 )
    {
      v6 = *(ULONGLONG **)&EventDescriptor.Id;
      Keyword = EventDescriptor.Keyword;
      v8 = **(HKEY **)&EventDescriptor.Id;
      if ( **(_QWORD **)&EventDescriptor.Id )
      {
        LastError = GetLastError();
        RegCloseKey(v8);
        SetLastError(LastError);
      }
      *v6 = Keyword;
    }
    if ( v5 )
    {
LABEL_8:
      phkResult = 0LL;
      p_hKey = &hKey;
      v32 = 1;
      v9 = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Policies\\PassportForWork\\DynamicLock",
             0,
             0x20019u,
             &phkResult);
      if ( v32 )
      {
        v10 = p_hKey;
        v11 = phkResult;
        v12 = *p_hKey;
        if ( *p_hKey )
        {
          v19 = GetLastError();
          RegCloseKey(v12);
          SetLastError(v19);
        }
        *v10 = v11;
      }
      if ( !v9 )
      {
        Type[0] = 4;
        Value = RegQueryValueExW(hKey, L"DynamicLock", 0LL, &Type[1], Data, Type);
        if ( !Value && Type[1] == 4 )
        {
          v3 = 1;
          v2 = *(_DWORD *)Data != 0;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v21 = "Enabled";
            if ( !*(_DWORD *)Data )
              v21 = "Disabled";
            WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 227LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v21);
          }
          goto LABEL_25;
        }
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
        {
LABEL_18:
          CUser::RegQueryDWORD(
            this,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (const WCHAR *)L"EnableGoodbye",
            *(unsigned int *)Data,
            Data);
          v2 = *(_DWORD *)Data != 0;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v14 = "Disabled";
            if ( *(_DWORD *)Data )
              v14 = "Enabled";
            WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 230LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v14);
          }
          v3 = 0;
LABEL_25:
          v4 = 0;
          goto LABEL_26;
        }
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_14:
          if ( v13 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x20) != 0 && *((_BYTE *)v13 + 25) >= 4u )
            WPP_SF_(*((_QWORD *)v13 + 2), 229LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
          goto LABEL_18;
        }
        WPP_SF_ll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          228LL,
          &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
          Value,
          Type[1]);
      }
      v13 = WPP_GLOBAL_Control;
      goto LABEL_14;
    }
    Type[0] = 4;
    v17 = RegQueryValueExW(hKey, L"DynamicLock", 0LL, &Type[1], Data, Type);
    if ( v17 || Type[1] != 4 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_ll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          226LL,
          &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
          v17,
          Type[1]);
      }
      goto LABEL_8;
    }
    v3 = 1;
    v2 = *(_DWORD *)Data != 0;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v18 = "Enabled";
      if ( !*(_DWORD *)Data )
        v18 = "Disabled";
      WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 225LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v18);
    }
  }
LABEL_26:
  if ( Block
    && (unsigned int)dword_1400C6190 > 4
    && (qword_1400C61A0 & 0x400000000000LL) != 0
    && (qword_1400C61A8 & 0x400000000000LL) == qword_1400C61A8 )
  {
    EventDescriptor.Keyword = 0x400000000000LL;
    v47 = &v22;
    v22 = v3;
    v45 = &v23;
    v23 = v4;
    v43 = &v24;
    v24 = v2;
    v41 = &v34;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData = off_1400C6198;
    v34 = 0x1000000LL;
    v48 = 1LL;
    v46 = 1LL;
    v44 = 1LL;
    v42 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v36 = *(unsigned __int16 *)off_1400C6198;
    v38 = &unk_1400AEABE;
    v37 = 2;
    v39 = 85;
    v40 = 1;
    v33 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(
      RegHandle,
      &EventDescriptor,
      (LPCGUID)((char *)Block + 8),
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v2;
}
