/*
 * XREFs of ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@5@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z
 *     ?isDeviceCTAEnabled@CSession@@QEAA_NXZ
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_d
 *     WPP_SF_l
 */

void __fastcall CleanupAutoLogonCredentials(RTL_SRWLOCK **a1, int a2, char a3)
{
  int v5; // esi
  __int64 v6; // r14
  CSession *v7; // rcx
  HKEY v8; // rcx
  unsigned int v9; // r14d
  CUser *v10; // rcx
  LSTATUS v11; // eax
  NTSTATUS v12; // eax
  CUser *v13; // rcx
  unsigned __int16 v14; // dx
  _BYTE v15[8]; // [rsp+50h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A0h] BYREF
  unsigned int v17; // [rsp+60h] [rbp-98h] BYREF
  PVOID PolicyHandle; // [rsp+68h] [rbp-90h] BYREF
  unsigned int Ptr; // [rsp+70h] [rbp-88h] BYREF
  int v20; // [rsp+74h] [rbp-84h] BYREF
  RTL_SRWLOCK *v21; // [rsp+78h] [rbp-80h] BYREF
  __int64 v22; // [rsp+80h] [rbp-78h] BYREF
  GUID *v23; // [rsp+88h] [rbp-70h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-68h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-58h] BYREF
  GUID v26; // [rsp+D0h] [rbp-28h] BYREF

  hKey = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  PolicyHandle = 0LL;
  DestinationString = 0LL;
  v5 = 0;
  LODWORD(a1[2][47].Ptr) = 0;
  if ( *((int *)a1 + 13) >= 0 && *((_DWORD *)a1 + 14) == -1073741232 )
  {
    a3 = 1;
    v5 = 1;
    LODWORD(v21) = 1;
    *((_DWORD *)a1 + 14) = 0;
  }
  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x36u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    goto LABEL_49;
  }
  wil::srwlock::lock_shared(*a1 + 8, &v21);
  *(_QWORD *)&v26.Data1 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*a1, &v26) >= 0 )
  {
    v6 = *(_QWORD *)&v26.Data1;
    if ( *(_QWORD *)&v26.Data1 )
    {
      WLGetTSActivityId(&v26);
      if ( (unsigned int)dword_1400DE788 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1400DE788, 0x800000000000LL) )
        {
          Ptr = (unsigned int)a1[2][11].Ptr;
          v15[0] = v5;
          v20 = a2;
          v22 = 0x1000000LL;
          v23 = &v26;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
            Ptr,
            byte_1400C5E2E,
            (const GUID *)(v6 + 8),
            &v26,
            (__int64 *)&v23,
            (__int64)&v22,
            (__int64)&v20,
            (__int64)v15,
            (__int64)&Ptr);
        }
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v21);
  if ( a2 )
  {
    LODWORD(a1[2][47].Ptr) = 1;
  }
  else if ( CSession::isDeviceCTAEnabled(v7) )
  {
    v17 = 0;
    v9 = 0;
    if ( SHRegGetDWORD(v8, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", L"AutologinAfterRestart", &v17) >= 0 )
    {
      v9 = v17;
    }
    if ( v9 != 2 )
    {
      CSession::SetAutoLock((__int64)a1[2], 1, v5);
      goto LABEL_20;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
    {
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
LABEL_21:
        if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v10 + 7) & 0x1000) != 0 && *((_BYTE *)v10 + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)v10 + 2), 0x32u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v9);
        }
        goto LABEL_27;
      }
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, 2);
LABEL_20:
      v10 = WPP_GLOBAL_Control;
      goto LABEL_21;
    }
  }
  else
  {
    CSession::SetAutoLock((__int64)a1[2], 1, v5);
  }
LABEL_27:
  v11 = RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x2001Fu,
          &hKey);
  if ( !v11 )
  {
    RegDeleteValueW(hKey, L"AutoAdminLogon");
    RegDeleteValueW(hKey, L"DefaultUserName");
    RegDeleteValueW(hKey, L"DefaultDomainName");
    RegDeleteValueW(hKey, L"AutoLogonCount");
    v12 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x20u, &PolicyHandle);
    if ( v12 < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_49;
      }
      v14 = 53;
    }
    else
    {
      RtlInitUnicodeString(&DestinationString, L"DefaultPassword");
      v12 = LsaStorePrivateData(PolicyHandle, &DestinationString, 0LL);
      if ( (int)(v12 + 0x80000000) < 0 || v12 == STATUS_OBJECT_NAME_NOT_FOUND )
      {
        RegDeleteValueW(hKey, L"ForceAutoLockOnLogon");
        goto LABEL_49;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_49;
      }
      v14 = 52;
    }
    WPP_SF_D(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v12);
    goto LABEL_49;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v11);
  }
LABEL_49:
  RegCloseKey(hKey);
  if ( PolicyHandle )
  {
    LsaClose(PolicyHandle);
  }
}
