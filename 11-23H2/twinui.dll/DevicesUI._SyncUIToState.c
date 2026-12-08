/*
 * XREFs of ?_SyncUIToState@DevicesUI@@AEAAXXZ
 * Callers:
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ
 *     ?DeviceCountChanged@DevicesUI@@UEAAJKII@Z
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_GetActionableStatus@DevicesUI@@AEAA?AW4ActionableStatus@@XZ
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z
 *     ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z
 *     ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z
 *     McTemplateU0q_EventWriteTransfer
 *     McTemplateU0z_EventWriteTransfer
 *     WPP_SF_
 *     WPP_SF_l
 *     WPP_SF_ll
 *     WPP_SF_lllll
 */

void __fastcall DevicesUI::_SyncUIToState(DevicesUI *this)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  unsigned int v3; // edi
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned __int8 v7; // bp
  WPP_TRACE_CONTROL_BLOCK *v8; // r11
  int ActionableStatus; // eax
  __int64 v10; // r11
  __int64 v11; // r8
  int v12; // r9d
  int v13; // r10d
  __int64 v14; // rax
  __int64 v15; // rax
  const EVENT_DESCRIPTOR *v16; // rdx
  __int64 v17; // [rsp+20h] [rbp-38h]

  v2 = WPP_GLOBAL_Control;
  v3 = 4;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0xEu, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( !*(_BYTE *)(*((_QWORD *)this + 86) + 12LL) && !*((_BYTE *)this + 552) )
  {
    return;
  }
  v4 = *((unsigned __int8 *)this + 552);
  if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2[2].Flags[0] & 1) != 0 && v2[2].Level >= 4u )
  {
    WPP_SF_l(
      v2[2].Logger,
      0xFu,
      (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      *((unsigned __int8 *)this + 552));
  }
  TimerInfo::Kill((UINT_PTR *)this + 68, *((HWND *)this + 67));
  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
      && WPP_GLOBAL_Control[2].Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x10u, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
    }
    TimerInfo::Kill((UINT_PTR *)this + 74, *((HWND *)this + 67));
  }
  v6 = *((_QWORD *)this + 86);
  v7 = *(_BYTE *)(v6 + 12)
    && (unsigned int)DevicesUI::_GetActionableStatus((__int64)this) == 1
    && (!*(_BYTE *)(v6 + 1) || !*(_DWORD *)(v6 + 8));
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    ActionableStatus = DevicesUI::_GetActionableStatus((__int64)this);
    WPP_SF_lllll(*(_QWORD *)(v10 + 96), ActionableStatus == 1, v11, v7, v12, ActionableStatus == 1, v11, v13);
    v8 = WPP_GLOBAL_Control;
  }
  switch ( *((_DWORD *)this + 114) )
  {
    case 1:
      DevicesUI::_PrintSyncUIToState(this, v4);
      goto LABEL_33;
    case 2:
      DevicesUI::_PlayToSyncUIToState(this, v4);
      goto LABEL_33;
    case 8:
      DevicesUI::_ProjectSyncUIToState(this, v4, v7);
LABEL_33:
      v8 = WPP_GLOBAL_Control;
      break;
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) && !*((_BYTE *)this + 465) )
  {
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8[2].Flags[0] & 1) != 0 && v8[2].Level >= 4u )
    {
      WPP_SF_(v8[2].Logger, 0x12u, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
    }
    LOBYTE(v5) = v7;
    DevicesUI::_UpdateErrorDisplay(this, v5, v6);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8[2].Flags[0] & 1) != 0 && v8[2].Level >= 4u )
  {
    LODWORD(v17) = v4;
    WPP_SF_ll(
      v8[2].Logger,
      0x13u,
      &WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      *(unsigned __int8 *)(*((_QWORD *)this + 86) + 1LL),
      v17);
  }
  SetDescendentLayoutPos(this, L"eDeviceList", *(_BYTE *)(*((_QWORD *)this + 86) + 1LL) != 0 ? 1 : -3, v4);
  if ( !*((_BYTE *)this + 462) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectCharm_DisplayUI_Stop,
        **((_BYTE **)this + 86) != 0);
    }
    *((_BYTE *)this + 462) = 1;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x14u, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
  }
  FlowUIBase::_SetFocusOnFirstItem(this, this);
  v14 = *((_QWORD *)this + 86);
  if ( !*(_BYTE *)(v14 + 12) || *((_BYTE *)this + 463) )
  {
    return;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
  {
    goto LABEL_67;
  }
  if ( !*(_BYTE *)(v14 + 1) || !*(_DWORD *)(v14 + 4) )
  {
    goto LABEL_65;
  }
  if ( *((_DWORD *)this + 114) == 1 )
  {
    v3 = 1;
    goto LABEL_66;
  }
  if ( *((_DWORD *)this + 114) == 2 )
  {
    v3 = 2;
    goto LABEL_66;
  }
  if ( *((_DWORD *)this + 114) != 4 )
  {
    if ( *((_DWORD *)this + 114) == 8 )
    {
      v3 = 8;
      goto LABEL_66;
    }
LABEL_65:
    v3 = 0;
  }
LABEL_66:
  McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_DisplayUI_EndToEnd_Stop, v3);
LABEL_67:
  v15 = *((_QWORD *)this + 86);
  *((_BYTE *)this + 463) = 1;
  if ( !*(_BYTE *)(v15 + 2) )
  {
    return;
  }
  if ( *((_DWORD *)this + 114) == 1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) == 0 )
    {
      return;
    }
    v16 = (const EVENT_DESCRIPTOR *)&DevicesCharm_PrintTaskRequestTimedOut;
    goto LABEL_74;
  }
  if ( *((_DWORD *)this + 114) == 2 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) != 0 )
  {
    v16 = (const EVENT_DESCRIPTOR *)&DevicesCharm_PlaySourceRequestTimedOut;
LABEL_74:
    McTemplateU0z_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v16, *((const wchar_t **)this + 33));
  }
}
