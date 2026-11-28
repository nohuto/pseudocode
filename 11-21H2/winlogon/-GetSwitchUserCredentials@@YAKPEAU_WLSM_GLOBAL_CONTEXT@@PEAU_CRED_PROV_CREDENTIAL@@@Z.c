/*
 * XREFs of ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400895DC
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022440 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x1400325A8 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140001570 (-MemoryFree@@YAXPEAX@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1400092E0 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWrite.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140009430 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14003A988 (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memcpy_0 @ 0x14004063E (memcpy_0.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140066EA8 (-DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140067204 (-GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14006742C (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140067598 (-SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z @ 0x140067894 (-UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z.c)
 *     WmsgGetSwitchUserLogonInfo @ 0x14009BE3C (WmsgGetSwitchUserLogonInfo.c)
 */

__int64 __fastcall GetSwitchUserCredentials(struct _WLSM_GLOBAL_CONTEXT *a1, struct _CRED_PROV_CREDENTIAL *a2)
{
  char *v4; // rsi
  unsigned int v5; // edi
  CUser *v6; // rcx
  unsigned int SwitchUserLogonInfo; // eax
  unsigned int v8; // ebx
  CUser *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned int SizeSwitchUserLogonInfo; // eax
  DWORD LastError; // eax
  CUser *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdi
  void *v18; // rax
  __int64 v19; // rax
  void *v20; // rdi
  HANDLE v21; // rcx
  __int64 v22; // rax
  void *v23; // rdi
  _DWORD *v24; // rcx
  int v25; // ecx
  __int64 v26; // r8
  __int64 v27; // r9
  bool v29[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct CGlobalStore::_SWITCH_USER_LOGON_INFO *v30; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v32; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v33; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v35[7]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v36; // [rsp+E0h] [rbp-20h] BYREF
  HANDLE hObject[2]; // [rsp+F0h] [rbp-10h]
  __int128 v38; // [rsp+100h] [rbp+0h]
  __int128 v39; // [rsp+110h] [rbp+10h]
  __int128 v40; // [rsp+120h] [rbp+20h]
  PSID Sid[2]; // [rsp+130h] [rbp+30h] BYREF
  size_t Size[2]; // [rsp+140h] [rbp+40h] BYREF

  v4 = 0LL;
  v5 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 272LL);
  v31 = 0;
  v30 = 0LL;
  v32 = 0LL;
  memset_0(&v36, 0, 0x70uLL);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v5 - 1 > 0xFFFFFFFD )
  {
    if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x1000) != 0 && *((_BYTE *)v6 + 25) >= 2u )
      WPP_SF_l(*((_QWORD *)v6 + 2), 69LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v5);
    v8 = 87;
    goto LABEL_64;
  }
  SwitchUserLogonInfo = WmsgGetSwitchUserLogonInfo(
                          v5,
                          *(_QWORD *)(*((_QWORD *)a1 + 2) + 264LL),
                          (unsigned int)&v32,
                          (unsigned int)&v31,
                          (__int64)&v30);
  v8 = SwitchUserLogonInfo;
  if ( SwitchUserLogonInfo )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_64;
    }
    v10 = 70LL;
    goto LABEL_11;
  }
  if ( !v30 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
    }
    v8 = 2;
    goto LABEL_64;
  }
  if ( !a2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 72LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
    }
    goto LABEL_65;
  }
  SizeSwitchUserLogonInfo = CGlobalStore::GetSizeSwitchUserLogonInfo(v30);
  v4 = (char *)WLAlloc(SizeSwitchUserLogonInfo);
  SwitchUserLogonInfo = CGlobalStore::DeserializeSwitchUserLogonInfo(
                          v30,
                          (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v4);
  v8 = SwitchUserLogonInfo;
  if ( SwitchUserLogonInfo )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_64;
    }
    v10 = 73LL;
    goto LABEL_11;
  }
  v36 = *(_OWORD *)(v4 + 8);
  hObject[0] = v32;
  v32 = 0LL;
  hObject[1] = *((HANDLE *)v4 + 3);
  v38 = *((_OWORD *)v4 + 2);
  v39 = *((_OWORD *)v4 + 3);
  v40 = *((_OWORD *)v4 + 4);
  LODWORD(Sid[0]) = *((_DWORD *)v4 + 20);
  if ( ConvertStringSidToSidW(*((LPCWSTR *)v4 + 13), &Sid[1]) )
  {
    LODWORD(Size[0]) = 0;
    HIDWORD(Size[0]) = *((_DWORD *)v4 + 28);
    Size[1] = (size_t)WLAlloc(HIDWORD(Size[0]));
    memcpy_0((void *)Size[1], *((const void **)v4 + 16), HIDWORD(Size[0]));
    CGlobalStore::UpdateProfileBufferInternalPointers(
      (struct _MSV1_0_INTERACTIVE_PROFILE *)Size[1],
      *((_QWORD *)v4 + 16),
      HIDWORD(Size[0]));
    v16 = *(_QWORD *)a1;
    v35[0] = v36;
    v35[2] = v38;
    v35[1] = *(_OWORD *)hObject;
    v35[4] = v40;
    v35[3] = v39;
    v35[6] = *(_OWORD *)Size;
    v35[5] = *(_OWORD *)Sid;
    SwitchUserLogonInfo = CGlobalStore::SetPostSwitchUserLogonInfo(v16, v35);
    v8 = SwitchUserLogonInfo;
    if ( SwitchUserLogonInfo )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_64;
      }
      v10 = 75LL;
LABEL_11:
      v11 = SwitchUserLogonInfo;
LABEL_12:
      WPP_SF_D(*((_QWORD *)v9 + 2), v10, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v11);
LABEL_64:
      CGlobalStore::FreeInternalSwitchUserLogonInfo(
        *(HANDLE **)a1,
        (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)(*(_QWORD *)a1 + 144LL));
      goto LABEL_65;
    }
    hObject[0] = 0LL;
    Sid[1] = 0LL;
    Size[1] = 0LL;
    if ( *((_DWORD *)v4 + 34) )
    {
      v8 = CGlobalStore::SetCredentialContext(*(_QWORD *)a1, *((_WORD **)v4 + 18), 1);
      if ( (v8 & 0x1FFF0000) == 0x70000 )
        v8 = (unsigned __int16)v8;
      if ( v8 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_64;
        }
        v10 = 76LL;
        v11 = v8;
        goto LABEL_12;
      }
    }
    v17 = *((_QWORD *)v4 + 20);
    v18 = WLAlloc(*(unsigned int *)(v17 + 8));
    if ( v18 )
    {
      *(_OWORD *)a2 = *(_OWORD *)v17;
      *((_QWORD *)a2 + 2) = v18;
      memcpy_0(v18, *(const void **)(v17 + 16), *(unsigned int *)(v17 + 8));
      v19 = *((_QWORD *)v4 + 20);
      if ( v19 )
      {
        v20 = *(void **)(v19 + 16);
        if ( v20 )
          memset(v20, 0, *(unsigned int *)(v19 + 8));
      }
      *((_QWORD *)v4 + 20) = 0LL;
      *((_DWORD *)v4 + 38) = 0;
    }
    else
    {
      LastError = GetLastError();
      v8 = LastError;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = 77LL;
        goto LABEL_34;
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v8 = LastError;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 74LL;
LABEL_34:
      WPP_SF_D(*((_QWORD *)v14 + 2), v15, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, LastError);
    }
  }
  if ( v8 )
    goto LABEL_64;
LABEL_65:
  if ( hObject[0] )
    CloseHandle(hObject[0]);
  if ( Sid[1] )
    RtlFreeSid(Sid[1]);
  if ( Size[1] )
    UHHeapFree((void **)&Size[1]);
  v21 = v32;
  if ( v32 )
    CloseHandle(v32);
  if ( v30 )
  {
    memset(v30, 0, v31);
    MemoryFree(v30);
    v30 = 0LL;
  }
  if ( v4 )
  {
    v22 = *((_QWORD *)v4 + 20);
    if ( v22 )
    {
      v23 = *(void **)(v22 + 16);
      if ( v23 )
        memset(v23, 0, *(unsigned int *)(v22 + 8));
    }
    LocalFree(v4);
  }
  v24 = (_DWORD *)wil::details::static_lazy<WinlogonProvider>::get(
                    (__int64)v21,
                    _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)[1];
  if ( *v24 > 5u && tlgKeywordOn((__int64)v24, 0x400000000000LL) )
  {
    v34 = 0x1000000LL;
    v33 = v8;
    v29[0] = a2 == 0LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v25,
      (int)&unk_1400AF337,
      v26,
      v27,
      (__int64)v29,
      (__int64)&v33,
      (__int64)&v34);
  }
  return v8;
}
