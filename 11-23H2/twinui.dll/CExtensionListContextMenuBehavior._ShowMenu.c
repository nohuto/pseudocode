/*
 * XREFs of ?_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT@@@Z
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z
 * Callees:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExtensionListContextMenuBehavior::_ShowMenu(
        struct DirectUI::Element **this,
        __int64 (__fastcall ***a2)(struct Windows::UI::Popups::IPopupMenu *, GUID *, __int64 *),
        const struct tagRECT *a3)
{
  int ElementRootHWND; // ebx
  __int64 (__fastcall **v6)(struct Windows::UI::Popups::IPopupMenu *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(struct Windows::UI::Popups::IPopupMenu *, GUID *, __int64 *); // rdi
  __int64 *v8; // rbx
  __int64 (__fastcall *v9)(struct Windows::UI::Popups::IPopupMenu *, GUID *, __int64 *); // rdi
  __int64 *v10; // rbx
  int v11; // edx
  __int64 v12; // r8
  HWND v14; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v16[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF

  ElementRootHWND = DUI_GetElementRootHWND(this[2], &v14);
  if ( ElementRootHWND >= 0 )
  {
    v6 = *a2;
    v15 = 0LL;
    v7 = *v6;
    v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v15,
                       v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    ElementRootHWND = v7((struct Windows::UI::Popups::IPopupMenu *)a2, &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1, v8);
    if ( ElementRootHWND >= 0 )
    {
      ElementRootHWND = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v15 + 24LL))(v15, v14);
      if ( ElementRootHWND >= 0 )
      {
        v14 = 0LL;
        PhysicalRectFromScaledRect(1LL, (__int64)a3, (__int64)&v18);
        v9 = (*a2)[8];
        v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&v14,
                            v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
        v17 = v18;
        ElementRootHWND = v9((struct Windows::UI::Popups::IPopupMenu *)a2, (GUID *)&v17, v10);
        if ( ElementRootHWND >= 0 )
        {
          ElementRootHWND = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
                              v14,
                              v11,
                              v12);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  return (unsigned int)ElementRootHWND;
}
