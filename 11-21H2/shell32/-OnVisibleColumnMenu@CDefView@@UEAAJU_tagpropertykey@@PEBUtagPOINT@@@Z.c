/*
 * XREFs of ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18022E8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B7874 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QEAAX_NW4Rep.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AutoSizeAllColumns@CDefView@@UEAAXXZ @ 0x1802224E0 (-AutoSizeAllColumns@CDefView@@UEAAXXZ.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x180234550 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x180234F3C (-_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z.c)
 *     DoCustomizeColumns @ 0x1804BB688 (DoCustomizeColumns.c)
 *     ?DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z @ 0x18059B1C0 (-DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z.c)
 */

__int64 __fastcall CDefView::OnVisibleColumnMenu(CDefView *this, struct _tagpropertykey *a2, const struct tagPOINT *a3)
{
  HMENU PopupMenu; // rax
  unsigned int v7; // r9d
  HMENU v8; // rdi
  int v9; // ebp
  int SystemMetrics; // eax
  int v11; // eax
  int v13; // [rsp+20h] [rbp-68h]
  const struct tagRECT *v14; // [rsp+30h] [rbp-58h]
  struct _tagpropertykey v15; // [rsp+40h] [rbp-48h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 114) + 336LL))(*((_QWORD *)this + 114));
  PopupMenu = CreatePopupMenu();
  v8 = PopupMenu;
  if ( PopupMenu )
  {
    CDefView::_AddColumnVerbsToMenu((CDefView *)((char *)this - 328), a2, PopupMenu, v7);
    v9 = GetWindowLongW(*((HWND *)this + 38), -20) & 0x400000;
    if ( v9 == (GetWindowLongW(*((HWND *)this + 40), -20) & 0x400000) )
    {
      SystemMetrics = GetSystemMetrics(40);
      v11 = TrackPopupMenu(v8, SystemMetrics != 0 ? 394 : 386, a3->x, a3->y, 0, *((HWND *)this + 40), 0LL);
    }
    else
    {
      v11 = DUI_TrackPopupMenu(v8, 0x182u, a3->x, a3->y, v13, *((HWND *)this + 40), v14, v9);
    }
    switch ( v11 )
    {
      case 28723:
        DoCustomizeColumns(*((HWND *)this + 38), (IUnknown *)this - 41);
        break;
      case 28745:
        (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, __int64))(**((_QWORD **)this + 114) + 288LL))(
          *((_QWORD *)this + 114),
          a2,
          1LL);
        break;
      case 28746:
        CDefView::AutoSizeAllColumns((CDefView *)((char *)this + 72));
        break;
      case 28726:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_FriendlyDates>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetImpl'::`2'::impl,
          0,
          3u);
        break;
      default:
        if ( v11 > 29952
          && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 125) + 208LL))(
               *((_QWORD *)this + 125),
               0LL,
               (unsigned int)(v11 - 29952),
               &v15) >= 0 )
        {
          CDefView::ToggleVisibleColumn((CDefView *)((char *)this + 72), &v15);
        }
        break;
    }
    DestroyMenu(v8);
  }
  return 0LL;
}
