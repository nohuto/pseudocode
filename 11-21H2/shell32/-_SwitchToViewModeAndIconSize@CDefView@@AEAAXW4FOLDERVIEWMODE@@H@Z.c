/*
 * XREFs of ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1802432D0
 * Callers:
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x18022E650 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x180231C30 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18005C170 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18005C280 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x18005F200 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180061DDC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18007BC80 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x180246744 (McTemplateU0qq_EtwEventWriteTransfer.c)
 */

void __fastcall CDefView::_SwitchToViewModeAndIconSize(CDefView *this, unsigned int a2, __int64 a3)
{
  enum FOLDERVIEWMODE v3; // ebx
  int v4; // edi
  int v7; // ecx
  int ViewMode; // r15d
  int LogicalImageSize; // r14d
  unsigned int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx

  v3 = FVM_FIRST;
  v4 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer(this, &Shell32_DefView_ViewModeChange_Start, a2, (unsigned int)a3);
  switch ( a2 )
  {
    case 3u:
      v7 = 40964;
      break;
    case 4u:
      v7 = 40965;
      break;
    case 6u:
      v7 = 40966;
      break;
    case 8u:
      v7 = 40967;
      break;
    default:
      switch ( v4 )
      {
        case 16:
          v7 = 40963;
          break;
        case 48:
          v7 = 40962;
          break;
        case 96:
          v7 = 40961;
          break;
        case 256:
          v7 = 40960;
          break;
        default:
          goto LABEL_20;
      }
      break;
  }
  _Fire_CommandHandlerInvokeTelemetry(v7, 0, a3, 2, 0LL, (__int64)this, 0);
LABEL_20:
  ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 166));
  if ( a2 != -1 )
    v3 = a2;
  LogicalImageSize = IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 166));
  if ( (*((_DWORD *)this + 202) & 0x10000000) != 0
    || v3 == FVM_LIST
    || (unsigned int)LogicalViewModeFromViewMode(v3) != 3 )
  {
    if ( v3 == FVM_THUMBSTRIP )
      v3 = FVM_THUMBNAIL;
  }
  else if ( v3 == FVM_SMALLICON )
  {
    if ( v4 > 32 || (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 166)) & 0x20000) != 0 )
      v3 = FVM_THUMBNAIL;
  }
  else if ( v4 <= 32 && (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 166)) & 0x20000) == 0 )
  {
    v3 = FVM_SMALLICON;
  }
  v10 = LogicalViewModeFromViewMode(v3);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v11 + 56))(v12, v10, (unsigned int)v4);
  if ( ViewMode != (unsigned int)IViewSettings_GetViewMode(*((struct IViewSettings **)this + 166)) )
    CDefView::_FireEvent(this, 205, 0LL);
  if ( LogicalImageSize != (unsigned int)IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 166)) )
    CDefView::_FireEvent(this, 215, 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer(v13, &Shell32_DefView_ViewModeChange_Stop, a2, (unsigned int)v4);
  SetTimer(*((HWND *)this + 80), 9uLL, 0x3E8u, 0LL);
}
