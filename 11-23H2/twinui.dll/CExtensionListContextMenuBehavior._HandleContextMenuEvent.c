/*
 * XREFs of ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z
 * Callers:
 *     ?OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z
 *     ??$ActivateInstance@UIPopupMenu@Popups@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPopupMenu@Popups@UI@1@@Z
 *     ??$Make@VCExtensionListContextMenu@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenu@@@12@XZ
 *     ?_HideElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT@@@Z
 *     ?_UnpinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 */

void __fastcall CExtensionListContextMenuBehavior::_HandleContextMenuEvent(
        CExtensionListContextMenuBehavior *this,
        const struct TileContextMenuEvent *a2)
{
  HSTRING v4; // rbx
  __int64 v5; // rbx
  volatile int *v6; // rdx
  __int64 v7; // r8
  struct Windows::UI::Popups::IPopupMenu *v8; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v10; // [rsp+30h] [rbp-38h] BYREF

  if ( *((_BYTE *)this + 32) && *((_QWORD *)a2 + 8) )
  {
    v8 = 0LL;
    v4 = *Windows::Internal::StringReference::StringReference(&v10, L"Windows.UI.Popups.PopupMenu");
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
    if ( (int)Windows::Foundation::ActivateInstance<Windows::UI::Popups::IPopupMenu>((__int64)v4, &v8) >= 0 )
    {
      Microsoft::WRL::Details::Make<CExtensionListContextMenu,>(&v9);
      v5 = v9;
      if ( v9 )
      {
        if ( (int)CExtensionListContextMenu::QueryContextMenu(
                    v9,
                    *((unsigned __int16 **)a2 + 8),
                    *((_DWORD *)this + 9),
                    (__int64 *)v8) >= 0
          && (int)CExtensionListContextMenuBehavior::_ShowMenu(
                    (struct DirectUI::Element **)this,
                    (__int64 (__fastcall ***)(struct Windows::UI::Popups::IPopupMenu *, GUID *, __int64 *))v8,
                    (const struct tagRECT *)a2 + 5) >= 0 )
        {
          switch ( *(_DWORD *)(v5 + 16) )
          {
            case 1:
              CExtensionListContextMenuBehavior::_PinElement(this, *((struct DirectUI::Element **)a2 + 1), v7);
              break;
            case 2:
              CExtensionListContextMenuBehavior::_UnpinElement(this, *((struct DirectUI::Element **)a2 + 1));
              break;
            case 3:
              CExtensionListContextMenuBehavior::_HideElement(
                (CExtensionListContextMenuBehavior *)(unsigned int)(*(_DWORD *)(v5 + 16) - 2),
                *((struct DirectUI::Element **)a2 + 1));
              break;
          }
        }
        if ( v5 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
            v5,
            v6);
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  }
}
