/*
 * XREFs of ?_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ
 * Callers:
 *     ?_HideApplication@CImmersiveApp@@AEAA?AW4HIDE_WINDOW_RESULT@1@W4PROCESS_HIDE_OPTION_HOW@1@@Z
 *     ?_ProcessNewView@CImmersiveApp@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@_NW4WindowAdditionReason@@PEAUITaskWindow@@PEA_N@Z
 *     ?_SetPos_ShowApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@_N@Z
 *     ?Ensure@CImmersiveApp@@UEAAXXZ
 *     ?HandleDestruction@CImmersiveApp@@UEAA?AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@@Z
 *     ?OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?Unensure@CImmersiveApp@@UEAAXXZ
 * Callees:
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z
 *     ?IsApplicationWindowVisible@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 */

void __fastcall CImmersiveApp::_UpdateAppStateAndSendNotifications(CImmersiveApp *this)
{
  int v2; // ecx
  __int64 v3; // r8
  unsigned __int8 IsApplicationWindowVisible; // al
  int v5; // edx
  unsigned int v6; // ecx
  int v7; // edx
  int v8; // ecx
  char v9; // dl
  unsigned int v10; // ecx
  int v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  v2 = *((_DWORD *)this + 144);
  v3 = *((_QWORD *)this + 58);
  if ( (v3 != 0) != (v2 & 1) )
  {
    if ( v3 )
    {
      v12 = 0LL;
      v11 = 1;
      *((_DWORD *)this + 144) = v2 | 1;
      CImmersiveApp::_ScheduleApplicationNotifications(this, (const struct APP_CHANGE_INFO *)&v11, 1uLL);
    }
    else
    {
      *((_DWORD *)this + 144) = v2 & 0xFFFFFFFE;
    }
  }
  IsApplicationWindowVisible = CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowVisible((CImmersiveApp *)((char *)this + 288));
  if ( IsApplicationWindowVisible != ((v5 & 4) != 0) )
  {
    v6 = v5 & 0xFFFFFFFB;
    v7 = v5 | 4;
    if ( !IsApplicationWindowVisible )
    {
      v7 = v6;
    }
    *((_DWORD *)this + 144) = v7;
    v12 = 0LL;
    v11 = (IsApplicationWindowVisible ^ 1) + 4;
    CImmersiveApp::_ScheduleApplicationNotifications(this, (const struct APP_CHANGE_INFO *)&v11, 1uLL);
  }
  v8 = *((_DWORD *)this + 144);
  v9 = *((_BYTE *)this + 596);
  if ( v9 != ((v8 & 8) != 0) )
  {
    if ( v9 )
    {
      v10 = v8 | 8;
    }
    else
    {
      v10 = v8 & 0xFFFFFFF7;
    }
    *((_DWORD *)this + 144) = v10;
  }
}
