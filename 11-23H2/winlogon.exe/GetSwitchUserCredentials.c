/*
 * XREFs of ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$GetSwitchUserCredentials@_NAEAK@WinlogonProvider@@SAX$$QEA_NAEAK@Z
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z
 *     ?SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 *     UHHeapFree
 *     WmsgGetSwitchUserLogonInfo
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 */

__int64 __fastcall GetSwitchUserCredentials(struct _WLSM_GLOBAL_CONTEXT *a1, struct _CRED_PROV_CREDENTIAL *a2)
{
  char *v4; // rsi
  unsigned int v5; // edi
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  int SwitchUserLogonInfo; // eax
  unsigned int v8; // ebx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  unsigned int SizeSwitchUserLogonInfo; // eax
  HANDLE *v13; // rcx
  __int64 v14; // rdi
  void *v15; // rax
  __int64 v16; // rax
  void *v17; // rdi
  __int64 v18; // rax
  void *v19; // rdi
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  bool v22[4]; // [rsp+34h] [rbp-CCh] BYREF
  struct CGlobalStore::_SWITCH_USER_LOGON_INFO *v23; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v25; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v26[7]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v27; // [rsp+C0h] [rbp-40h] BYREF
  HANDLE hObject[2]; // [rsp+D0h] [rbp-30h]
  __int128 v29; // [rsp+E0h] [rbp-20h]
  __int128 v30; // [rsp+F0h] [rbp-10h]
  __int128 v31; // [rsp+100h] [rbp+0h]
  PSID Sid[2]; // [rsp+110h] [rbp+10h] BYREF
  size_t Size[2]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 272LL);
  v24 = 0;
  v23 = 0LL;
  v25 = 0LL;
  memset_0(&v27, 0, 0x70uLL);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x44u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v5 - 1 > 0xFFFFFFFD )
  {
    if ( v6 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v6->Flags[0] & 0x1000) != 0 && v6->Level >= 2u )
    {
      WPP_SF_l(v6->Logger, 0x45u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids, v5);
    }
    v8 = 87;
    v21 = 87;
    goto LABEL_61;
  }
  SwitchUserLogonInfo = WmsgGetSwitchUserLogonInfo(
                          v5,
                          *(_QWORD *)(*((_QWORD *)a1 + 2) + 264LL),
                          (__int64)&v25,
                          (__int64)&v24,
                          (__int64)&v23);
  v21 = SwitchUserLogonInfo;
  v8 = SwitchUserLogonInfo;
  if ( SwitchUserLogonInfo )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v10 = 70;
LABEL_11:
      v11 = SwitchUserLogonInfo;
LABEL_12:
      WPP_SF_D(v9->Logger, v10, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids, v11);
      goto LABEL_61;
    }
    goto LABEL_61;
  }
  if ( !v23 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x47u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    }
    v8 = 2;
    v21 = 2;
LABEL_62:
    CGlobalStore::FreeInternalSwitchUserLogonInfo(*(HANDLE **)a1, (LPVOID *)(*(_QWORD *)a1 + 144LL));
    goto LABEL_63;
  }
  if ( a2 )
  {
    SizeSwitchUserLogonInfo = CGlobalStore::GetSizeSwitchUserLogonInfo(v23);
    v4 = (char *)WLAlloc(SizeSwitchUserLogonInfo);
    SwitchUserLogonInfo = CGlobalStore::DeserializeSwitchUserLogonInfo(
                            v23,
                            (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v4);
    v21 = SwitchUserLogonInfo;
    v8 = SwitchUserLogonInfo;
    if ( SwitchUserLogonInfo )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v10 = 73;
        goto LABEL_11;
      }
    }
    else
    {
      v27 = *(_OWORD *)(v4 + 8);
      hObject[0] = v25;
      v25 = 0LL;
      hObject[1] = *((HANDLE *)v4 + 3);
      v29 = *((_OWORD *)v4 + 2);
      v30 = *((_OWORD *)v4 + 3);
      v31 = *((_OWORD *)v4 + 4);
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
        v13 = *(HANDLE **)a1;
        v26[0] = v27;
        v26[2] = v29;
        v26[1] = *(_OWORD *)hObject;
        v26[4] = v31;
        v26[3] = v30;
        v26[6] = *(_OWORD *)Size;
        v26[5] = *(_OWORD *)Sid;
        SwitchUserLogonInfo = CGlobalStore::SetPostSwitchUserLogonInfo(v13, v26);
        v21 = SwitchUserLogonInfo;
        v8 = SwitchUserLogonInfo;
        if ( SwitchUserLogonInfo )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
            && WPP_GLOBAL_Control->Level >= 2u )
          {
            v10 = 75;
            goto LABEL_11;
          }
        }
        else
        {
          hObject[0] = 0LL;
          Sid[1] = 0LL;
          Size[1] = 0LL;
          if ( !*((_DWORD *)v4 + 34) )
          {
            goto LABEL_47;
          }
          v8 = CGlobalStore::SetCredentialContext(*(_QWORD *)a1, *((_WORD **)v4 + 18), 1);
          if ( (v8 & 0x1FFF0000) == 0x70000 )
          {
            v8 = (unsigned __int16)v8;
          }
          v21 = v8;
          if ( v8 )
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
              && WPP_GLOBAL_Control->Level >= 2u )
            {
              v10 = 76;
              v11 = v8;
              goto LABEL_12;
            }
          }
          else
          {
LABEL_47:
            v14 = *((_QWORD *)v4 + 20);
            v15 = WLAlloc(*(unsigned int *)(v14 + 8));
            if ( v15 )
            {
              *(_OWORD *)a2 = *(_OWORD *)v14;
              *((_QWORD *)a2 + 2) = v15;
              memcpy_0(v15, *(const void **)(v14 + 16), *(unsigned int *)(v14 + 8));
              v16 = *((_QWORD *)v4 + 20);
              if ( v16 )
              {
                v17 = *(void **)(v16 + 16);
                if ( v17 )
                {
                  memset(v17, 0, *(unsigned int *)(v16 + 8));
                }
              }
              *((_QWORD *)v4 + 20) = 0LL;
              *((_DWORD *)v4 + 38) = 0;
            }
            else
            {
              SwitchUserLogonInfo = GetLastError();
              v8 = SwitchUserLogonInfo;
              v21 = SwitchUserLogonInfo;
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
                && WPP_GLOBAL_Control->Level >= 2u )
              {
                v10 = 77;
                goto LABEL_11;
              }
            }
          }
        }
      }
      else
      {
        SwitchUserLogonInfo = GetLastError();
        v8 = SwitchUserLogonInfo;
        v21 = SwitchUserLogonInfo;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v10 = 74;
          goto LABEL_11;
        }
      }
    }
LABEL_61:
    if ( !v8 )
    {
      goto LABEL_63;
    }
    goto LABEL_62;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x48u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
LABEL_63:
  if ( hObject[0] )
  {
    CloseHandle(hObject[0]);
  }
  if ( Sid[1] )
  {
    RtlFreeSid(Sid[1]);
  }
  if ( Size[1] )
  {
    UHHeapFree((void **)&Size[1]);
  }
  if ( v25 )
  {
    CloseHandle(v25);
  }
  if ( v23 )
  {
    memset(v23, 0, v24);
    MemoryFree(v23);
    v23 = 0LL;
  }
  if ( v4 )
  {
    v18 = *((_QWORD *)v4 + 20);
    if ( v18 )
    {
      v19 = *(void **)(v18 + 16);
      if ( v19 )
      {
        memset(v19, 0, *(unsigned int *)(v18 + 8));
      }
    }
    LocalFree(v4);
  }
  v22[0] = a2 == 0LL;
  WinlogonProvider::GetSwitchUserCredentials<bool,unsigned long &>(v22, &v21);
  return v8;
}
