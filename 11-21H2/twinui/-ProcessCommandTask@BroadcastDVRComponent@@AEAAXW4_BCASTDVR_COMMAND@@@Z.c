/*
 * XREFs of ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x18017D364
 * Callers:
 *     ?ProcessShowBroadcastUIForDeveloperTask@BroadcastDVRComponent@@AEAAXK@Z @ 0x18017D620 (-ProcessShowBroadcastUIForDeveloperTask@BroadcastDVRComponent@@AEAAXK@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b70c5209c5676cb8296daabd8d05eee7___::Run @ 0x18017DF10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b70c5209c5676cb8296daabd8d05eee7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18005BA54 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180097120 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x1800E2D10 (-BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017C208 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017E464 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::ProcessCommandTask(__int64 a1, int a2)
{
  struct IApplicationView *v4; // rbx
  const unsigned __int16 *v5; // rdx
  BroadcastDVRComponent *v6; // rcx
  struct BroadcastDVRActiveAppInfo *v7; // r14
  unsigned int v8; // esi
  HWND DesktopWindow; // rbx
  HWND v10; // r9
  int v11; // ecx
  int v12; // eax
  unsigned int AppNotificationFlagsFromAppInfo; // r12d
  bool v14; // al
  LONG WindowLongW; // eax
  int v16; // edi
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int v22; // edi
  int v24; // [rsp+20h] [rbp-30h]
  struct BroadcastDVRActiveAppInfo *v25; // [rsp+40h] [rbp-10h] BYREF
  std::_Ref_count_base *v26; // [rsp+48h] [rbp-8h]
  HWND v27; // [rsp+90h] [rbp+40h] BYREF
  bool v28; // [rsp+98h] [rbp+48h] BYREF
  HWND v29; // [rsp+A0h] [rbp+50h] BYREF
  struct IApplicationView *v30; // [rsp+A8h] [rbp+58h] BYREF

  v4 = *(struct IApplicationView **)(a1 + 304);
  v30 = v4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v30);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v25, (__int64 *)(a1 + 312));
  v27 = 0LL;
  v29 = 0LL;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        v5 = L"RECORD_THAT";
        break;
      case 2:
        v5 = L"START_RECORD";
        break;
      case 3:
        v5 = L"STOP_RECORD";
        break;
      case 4:
        v5 = L"TAKE_SCREENSHOT";
        break;
      case 5:
        v5 = L"START_BROADCAST";
        break;
      case 6:
        v5 = L"STOP_BROADCAST";
        break;
      case 9:
        v5 = L"DEVELOPER_START_BROADCAST";
        break;
      default:
        v5 = L"UNKNOWN";
        break;
    }
  }
  else
  {
    v5 = L"OPEN_GAMEBAR";
  }
  GameDVRTraceProvider::BroadcastDVRComponent_ProcessCommandTask(a2, v5);
  v7 = v25;
  v8 = 16;
  if ( v4 )
  {
    if ( *((_BYTE *)v25 + 17) )
      goto LABEL_58;
    if ( !*(_QWORD *)v25 )
    {
      v28 = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        (BroadcastDVRComponent *)a1,
        v4,
        (struct BroadcastDVRActiveAppInfo *)((char *)v25 + 16),
        &v28,
        &v27,
        &v29);
      *(_QWORD *)v7 = v27;
      *((_QWORD *)v7 + 1) = v29;
    }
    DesktopWindow = *(HWND *)v7;
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v7);
    v14 = (*((_DWORD *)v7 + 14) & 2) != 0;
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    v10 = DesktopWindow;
    v11 = (*(_BYTE *)(a1 + 449) != 0 ? 98 : 96) | 4;
    if ( !*(_BYTE *)(a1 + 450) )
      v11 = *(_BYTE *)(a1 + 449) != 0 ? 98 : 96;
    v12 = v11 | 8;
    if ( !*(_BYTE *)(a1 + 451) )
      v12 = v11;
    AppNotificationFlagsFromAppInfo = v12 | 0x10;
    if ( !*(_BYTE *)(a1 + 452) )
      AppNotificationFlagsFromAppInfo = v12;
    v14 = 1;
  }
  v28 = v14;
  if ( DesktopWindow )
  {
    WindowLongW = GetWindowLongW(v10, -16);
    if ( WindowLongW )
    {
      if ( (WindowLongW & 0x20000000) == 0 )
      {
        if ( a2 > 5 )
        {
          v19 = a2 - 6;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              v21 = v20 - 1;
              if ( v21 )
              {
                v22 = v21 - 1;
                if ( v22 )
                {
                  if ( v22 != 1 )
                    goto LABEL_58;
                  v8 = 25;
                }
                else
                {
                  v8 = 23;
                }
              }
              else
              {
                v8 = 22;
              }
            }
            else
            {
              v8 = 21;
            }
          }
          else
          {
            v8 = 20;
          }
        }
        else if ( a2 == 5 )
        {
          v8 = 19;
        }
        else if ( a2 )
        {
          v16 = a2 - 1;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( v17 )
            {
              v18 = v17 - 1;
              if ( v18 )
              {
                if ( v18 != 1 )
                  goto LABEL_58;
                v8 = 18;
              }
              else
              {
                v8 = 17;
              }
            }
          }
          else
          {
            v8 = 15;
          }
        }
        else
        {
          v8 = 14;
        }
        LOBYTE(v24) = 0;
        BroadcastDVRComponent::SendShellNotificationToDVR(
          a1,
          v8,
          DesktopWindow,
          AppNotificationFlagsFromAppInfo,
          v24,
          &v28,
          0LL);
        if ( v28 && v7 )
          *((_DWORD *)v7 + 14) |= 2u;
      }
    }
  }
LABEL_58:
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
}
