/*
 * XREFs of ?_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT@@@Z @ 0x180153018
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x180152D98 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180135E84 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803F166C (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CExtensionListContextMenuBehavior::_ShowMenu(
        struct DirectUI::Element **this,
        __int64 (__fastcall ***a2)(struct Windows::UI::Popups::IPopupMenu *, GUID *, __int64 *),
        const struct tagRECT *a3)
{
  int ElementRootHWND; // ebx
  __int64 (__fastcall **v6)(struct Windows::UI::Popups::IPopupMenu *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(struct Windows::UI::Popups::IPopupMenu *, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v8)(struct Windows::UI::Popups::IPopupMenu *, GUID *, __int64 *); // rbx
  int v9; // edx
  __int64 v10; // r8
  HWND v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF

  ElementRootHWND = DUI_GetElementRootHWND(this[2], &v12);
  if ( ElementRootHWND >= 0 )
  {
    v6 = *a2;
    v13 = 0LL;
    v7 = *v6;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    ElementRootHWND = v7((struct Windows::UI::Popups::IPopupMenu *)a2, &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1, &v13);
    if ( ElementRootHWND >= 0 )
    {
      ElementRootHWND = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v13 + 24LL))(v13, v12);
      if ( ElementRootHWND >= 0 )
      {
        v12 = 0LL;
        PhysicalRectFromScaledRect(1LL, a3, &v15);
        v8 = (*a2)[8];
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
        v14 = v15;
        ElementRootHWND = v8((struct Windows::UI::Popups::IPopupMenu *)a2, (GUID *)&v14, (__int64 *)&v12);
        if ( ElementRootHWND >= 0 )
          ElementRootHWND = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
                              v12,
                              v9,
                              v10);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  }
  return (unsigned int)ElementRootHWND;
}
