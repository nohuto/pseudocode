/*
 * XREFs of ?HandleViewAddition@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4WindowAdditionReason@@PEAUITaskWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearForegroundBoostHintedProcess@CImmersiveApp@@AEAAXXZ
 *     ?_ProcessNewView@CImmersiveApp@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@_NW4WindowAdditionReason@@PEAUITaskWindow@@PEA_N@Z
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z
 *     ?_SetApplicationForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@@Z
 */

__int64 __fastcall CImmersiveApp::HandleViewAddition(
        __int64 a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        int a3,
        struct ITaskWindow *a4)
{
  void **v5; // rbx
  int v6; // edi
  int v8; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]
  bool v10; // [rsp+50h] [rbp+8h] BYREF

  v5 = (void **)(a1 - 112);
  v6 = CImmersiveApp::_ProcessNewView(a1 - 112, a2, 0, a3, a4, &v10);
  if ( v6 >= 0 && v10 )
  {
    CImmersiveApp::_ClearForegroundBoostHintedProcess(v5);
    if ( (*(_BYTE *)(a1 + 464) & 2) != 0 )
    {
      CImmersiveApp::_SetApplicationForegroundPriority((__int64)v5, 0);
    }
    v9 = 0LL;
    v8 = 11;
    CImmersiveApp::_ScheduleApplicationNotifications((CImmersiveApp *)v5, (const struct APP_CHANGE_INFO *)&v8, 1uLL);
  }
  return (unsigned int)v6;
}
