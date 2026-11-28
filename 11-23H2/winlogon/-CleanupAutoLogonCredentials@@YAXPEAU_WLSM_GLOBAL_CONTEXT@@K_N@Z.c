/*
 * XREFs of ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x14002A64C
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026D50 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@5@Z @ 0x14000148C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$0_ea_14000148C.c)
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14001ECD0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140045F78 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_140045F78.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1400460AC (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     ?isDeviceCTAEnabled@CSession@@QEAA_NXZ @ 0x140055DE4 (-isDeviceCTAEnabled@CSession@@QEAA_NXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x14008CB04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x1400977B0 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 */

void __fastcall CleanupAutoLogonCredentials(struct _WLSM_GLOBAL_CONTEXT *a1, int a2, char a3)
{
  unsigned int v5; // esi
  int v6; // r14d
  CSession *v7; // rcx
  HKEY v8; // rcx
  unsigned int v9; // r14d
  CUser *v10; // rcx
  NTSTATUS v11; // eax
  CUser *v12; // rcx
  __int64 v13; // rdx
  _BYTE v14[8]; // [rsp+50h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A0h] BYREF
  unsigned int v16; // [rsp+60h] [rbp-98h] BYREF
  PVOID PolicyHandle; // [rsp+68h] [rbp-90h] BYREF
  unsigned int v18; // [rsp+70h] [rbp-88h] BYREF
  int v19; // [rsp+74h] [rbp-84h] BYREF
  int v20; // [rsp+78h] [rbp-80h] BYREF
  __int64 v21; // [rsp+80h] [rbp-78h] BYREF
  _QWORD *v22; // [rsp+88h] [rbp-70h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-68h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-58h] BYREF
  _QWORD v25[2]; // [rsp+D0h] [rbp-28h] BYREF

  hKey = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  PolicyHandle = 0LL;
  DestinationString = 0LL;
  v5 = 0;
  *(_DWORD *)(*((_QWORD *)a1 + 2) + 376LL) = 0;
  if ( *((int *)a1 + 13) >= 0 && *((_DWORD *)a1 + 14) == -1073741232 )
  {
    a3 = 1;
    v5 = 1;
    v20 = 1;
    *((_DWORD *)a1 + 14) = 0;
  }
  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    goto LABEL_49;
  }
  wil::srwlock::lock_shared(*(_QWORD *)a1 + 64LL, &v20);
  v25[0] = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)a1, v25) >= 0 )
  {
    v6 = v25[0];
    if ( v25[0] )
    {
      WLGetTSActivityId(v25);
      if ( (unsigned int)dword_1400DE788 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1400DE788, 0x800000000000LL) )
        {
          v18 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
          v14[0] = v5;
          v19 = a2;
          v21 = 0x1000000LL;
          v22 = v25;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
            v18,
            (int)&unk_1400C5E2E,
            v6 + 8,
            (int)v25,
            (__int64 *)&v22,
            (__int64)&v21,
            (__int64)&v19,
            (__int64)v14,
            (__int64)&v18);
        }
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v20);
  if ( a2 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 2) + 376LL) = 1;
  }
  else if ( CSession::isDeviceCTAEnabled(v7) )
  {
    v16 = 0;
    v9 = 0;
    if ( (int)SHRegGetDWORD(
                v8,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                L"AutologinAfterRestart",
                &v16) >= 0 )
      v9 = v16;
    if ( v9 != 2 )
    {
      CSession::SetAutoLock(*((_QWORD *)a1 + 2), 1LL, v5);
      goto LABEL_20;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
    {
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
LABEL_21:
        if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v10 + 7) & 0x1000) != 0 && *((_BYTE *)v10 + 25) >= 4u )
          WPP_SF_d(*((_QWORD *)v10 + 2), 50LL, &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v9);
        goto LABEL_27;
      }
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, 2LL);
LABEL_20:
      v10 = WPP_GLOBAL_Control;
      goto LABEL_21;
    }
  }
  else
  {
    CSession::SetAutoLock(*((_QWORD *)a1 + 2), 1LL, v5);
  }
LABEL_27:
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x2001Fu,
          &hKey) )
  {
    RegDeleteValueW(hKey, L"AutoAdminLogon");
    RegDeleteValueW(hKey, L"DefaultUserName");
    RegDeleteValueW(hKey, L"DefaultDomainName");
    RegDeleteValueW(hKey, L"AutoLogonCount");
    v11 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x20u, &PolicyHandle);
    if ( v11 < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_49;
      }
      v13 = 53LL;
    }
    else
    {
      RtlInitUnicodeString(&DestinationString, L"DefaultPassword");
      v11 = LsaStorePrivateData(PolicyHandle, &DestinationString, 0LL);
      if ( (int)(v11 + 0x80000000) < 0 || v11 == -1073741772 )
      {
        RegDeleteValueW(hKey, L"ForceAutoLockOnLogon");
        goto LABEL_49;
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_49;
      }
      v13 = 52LL;
    }
    WPP_SF_D(*((_QWORD *)v12 + 2), v13, &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, (unsigned int)v11);
    goto LABEL_49;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
LABEL_49:
  RegCloseKey(hKey);
  if ( PolicyHandle )
    LsaClose(PolicyHandle);
}
