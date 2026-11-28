/*
 * XREFs of ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400A0E58
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x14000FD40 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010680 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006D30 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002095C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140039C3C (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1400575BE (memcpy_0.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14007EEB4 (-DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14007F3DC (-GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14007F628 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14007F794 (-SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z @ 0x14007FA90 (-UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z.c)
 *     ??$GetSwitchUserCredentials@_NAEAK@WinlogonProvider@@SAX$$QEA_NAEAK@Z @ 0x14009F698 (--$GetSwitchUserCredentials@_NAEAK@WinlogonProvider@@SAX$$QEA_NAEAK@Z.c)
 *     WmsgGetSwitchUserLogonInfo @ 0x1400B2A0C (WmsgGetSwitchUserLogonInfo.c)
 */

__int64 __fastcall GetSwitchUserCredentials(struct _WLSM_GLOBAL_CONTEXT *a1, struct _CRED_PROV_CREDENTIAL *a2)
{
  char *v4; // rsi
  int v5; // edi
  CUser *v6; // rcx
  unsigned int LastError; // ebx
  CUser *v8; // rcx
  __int64 v9; // rdx
  unsigned int SizeSwitchUserLogonInfo; // eax
  HANDLE *v11; // rcx
  __int64 v12; // rdi
  void *v13; // rax
  __int64 v14; // rax
  void *v15; // rdi
  __int64 v16; // rax
  void *v17; // rdi
  unsigned int SwitchUserLogonInfo; // [rsp+30h] [rbp-D0h] BYREF
  bool v20[4]; // [rsp+34h] [rbp-CCh] BYREF
  struct CGlobalStore::_SWITCH_USER_LOGON_INFO *v21; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v23; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v24[7]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v25; // [rsp+C0h] [rbp-40h] BYREF
  HANDLE hObject[2]; // [rsp+D0h] [rbp-30h]
  __int128 v27; // [rsp+E0h] [rbp-20h]
  __int128 v28; // [rsp+F0h] [rbp-10h]
  __int128 v29; // [rsp+100h] [rbp+0h]
  PSID Sid[2]; // [rsp+110h] [rbp+10h] BYREF
  size_t Size[2]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 272LL);
  v22 = 0;
  v21 = 0LL;
  v23 = 0LL;
  memset_0(&v25, 0, 0x70uLL);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)(v5 - 1) > 0xFFFFFFFD )
  {
    if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x1000) != 0 && *((_BYTE *)v6 + 25) >= 2u )
      WPP_SF_l(*((_QWORD *)v6 + 2), 69LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    LastError = 87;
    SwitchUserLogonInfo = 87;
    goto LABEL_60;
  }
  SwitchUserLogonInfo = WmsgGetSwitchUserLogonInfo(
                          v5,
                          *(_QWORD *)(*((_QWORD *)a1 + 2) + 264LL),
                          (unsigned int)&v23,
                          (unsigned int)&v22,
                          (__int64)&v21);
  LastError = SwitchUserLogonInfo;
  if ( SwitchUserLogonInfo )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 70LL;
LABEL_11:
      WPP_SF_D(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
      goto LABEL_60;
    }
    goto LABEL_60;
  }
  if ( !v21 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    }
    LastError = 2;
    SwitchUserLogonInfo = 2;
LABEL_61:
    CGlobalStore::FreeInternalSwitchUserLogonInfo(*(HANDLE **)a1, (LPVOID *)(*(_QWORD *)a1 + 144LL));
    goto LABEL_62;
  }
  if ( a2 )
  {
    SizeSwitchUserLogonInfo = CGlobalStore::GetSizeSwitchUserLogonInfo(v21);
    v4 = (char *)WLAlloc(SizeSwitchUserLogonInfo);
    SwitchUserLogonInfo = CGlobalStore::DeserializeSwitchUserLogonInfo(
                            v21,
                            (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v4);
    LastError = SwitchUserLogonInfo;
    if ( SwitchUserLogonInfo )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 73LL;
        goto LABEL_11;
      }
    }
    else
    {
      v25 = *(_OWORD *)(v4 + 8);
      hObject[0] = v23;
      v23 = 0LL;
      hObject[1] = *((HANDLE *)v4 + 3);
      v27 = *((_OWORD *)v4 + 2);
      v28 = *((_OWORD *)v4 + 3);
      v29 = *((_OWORD *)v4 + 4);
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
        v11 = *(HANDLE **)a1;
        v24[0] = v25;
        v24[2] = v27;
        v24[1] = *(_OWORD *)hObject;
        v24[4] = v29;
        v24[3] = v28;
        v24[6] = *(_OWORD *)Size;
        v24[5] = *(_OWORD *)Sid;
        SwitchUserLogonInfo = CGlobalStore::SetPostSwitchUserLogonInfo(v11, v24);
        LastError = SwitchUserLogonInfo;
        if ( SwitchUserLogonInfo )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 75LL;
            goto LABEL_11;
          }
        }
        else
        {
          hObject[0] = 0LL;
          Sid[1] = 0LL;
          Size[1] = 0LL;
          if ( !*((_DWORD *)v4 + 34) )
            goto LABEL_46;
          LastError = CGlobalStore::SetCredentialContext(*(_QWORD *)a1, *((_WORD **)v4 + 18), 1u);
          if ( (LastError & 0x1FFF0000) == 0x70000 )
            LastError = (unsigned __int16)LastError;
          SwitchUserLogonInfo = LastError;
          if ( LastError )
          {
            v8 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v9 = 76LL;
              goto LABEL_11;
            }
          }
          else
          {
LABEL_46:
            v12 = *((_QWORD *)v4 + 20);
            v13 = WLAlloc(*(unsigned int *)(v12 + 8));
            if ( v13 )
            {
              *(_OWORD *)a2 = *(_OWORD *)v12;
              *((_QWORD *)a2 + 2) = v13;
              memcpy_0(v13, *(const void **)(v12 + 16), *(unsigned int *)(v12 + 8));
              v14 = *((_QWORD *)v4 + 20);
              if ( v14 )
              {
                v15 = *(void **)(v14 + 16);
                if ( v15 )
                  memset(v15, 0, *(unsigned int *)(v14 + 8));
              }
              *((_QWORD *)v4 + 20) = 0LL;
              *((_DWORD *)v4 + 38) = 0;
            }
            else
            {
              LastError = GetLastError();
              SwitchUserLogonInfo = LastError;
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v9 = 77LL;
                goto LABEL_11;
              }
            }
          }
        }
      }
      else
      {
        LastError = GetLastError();
        SwitchUserLogonInfo = LastError;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = 74LL;
          goto LABEL_11;
        }
      }
    }
LABEL_60:
    if ( !LastError )
      goto LABEL_62;
    goto LABEL_61;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 72LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
LABEL_62:
  if ( hObject[0] )
    CloseHandle(hObject[0]);
  if ( Sid[1] )
    RtlFreeSid(Sid[1]);
  if ( Size[1] )
    UHHeapFree((void **)&Size[1]);
  if ( v23 )
    CloseHandle(v23);
  if ( v21 )
  {
    memset(v21, 0, v22);
    MemoryFree(v21);
    v21 = 0LL;
  }
  if ( v4 )
  {
    v16 = *((_QWORD *)v4 + 20);
    if ( v16 )
    {
      v17 = *(void **)(v16 + 16);
      if ( v17 )
        memset(v17, 0, *(unsigned int *)(v16 + 8));
    }
    LocalFree(v4);
  }
  v20[0] = a2 == 0LL;
  WinlogonProvider::GetSwitchUserCredentials<bool,unsigned long &>(v20, (int *)&SwitchUserLogonInfo);
  return LastError;
}
