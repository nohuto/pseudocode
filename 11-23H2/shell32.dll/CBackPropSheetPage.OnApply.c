/*
 * XREFs of ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_MergeDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z
 *     ?_MergeIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z
 *     ?_SaveDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z
 *     ?AreEditAndDisplaySchemesDifferent@@YAHPEAUIActiveDesktop@@@Z
 *     ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Str_SetPtrW
 */

__int64 __fastcall CBackPropSheetPage::OnApply(__int64 a1, int a2)
{
  int v2; // edi
  WCHAR *v5; // rbp
  __int64 v6; // r14
  CDesktopIconPropSheetPage *v7; // rcx

  v2 = 0;
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 5424) )
    {
      (*(void (__fastcall **)(struct IActiveDesktop *, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk + 40LL))(
        g_pActiveDesk,
        *(_QWORD *)(a1 + 5440),
        0LL);
      if ( (*(int (__fastcall **)(struct IActiveDesktop *, _QWORD))(*(_QWORD *)g_pActiveDesk + 24LL))(
             g_pActiveDesk,
             g_dwApplyFlags) < 0 )
      {
        (*(void (__fastcall **)(struct IActiveDesktop *, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk + 40LL))(
          g_pActiveDesk,
          *(_QWORD *)(a1 + 5464),
          0LL);
        (*(void (__fastcall **)(struct IActiveDesktop *, _QWORD))(*(_QWORD *)g_pActiveDesk + 24LL))(
          g_pActiveDesk,
          g_dwApplyFlags);
      }
      else
      {
        Str_SetPtrW((LPWSTR *)(a1 + 5464), *(LPCWSTR *)(a1 + 5440));
      }
    }
    v5 = *(WCHAR **)(a1 + 5528);
    v6 = a1 + 8;
    if ( v5 )
    {
      if ( AreEditAndDisplaySchemesDifferent((struct IActiveDesktop *)a1) )
      {
        g_dwApplyFlags |= 8u;
      }
      CDesktopIconPropSheetPage::_MergeIconState(v5, (struct IPropertyBag *)(v6 & -(__int64)(a1 != 40)));
      CDesktopIconPropSheetPage::_MergeDeskIconState(
        (CDesktopIconPropSheetPage *)v5,
        (struct IPropertyBag *)(v6 & -(__int64)(a1 != 40)));
    }
    v2 = CBackPropSheetPage::_SaveIconState((_DWORD *)(a1 - 40), a2);
    if ( v2 >= 0 )
    {
      v2 = CBackPropSheetPage::_SaveDesktopOptionsState((CBackPropSheetPage *)(a1 - 40));
      if ( v2 >= 0 )
      {
        v7 = *(CDesktopIconPropSheetPage **)(a1 + 5528);
        if ( v7 )
        {
          CDesktopIconPropSheetPage::LoadState(v7, (struct IPropertyBag *)(v6 & -(__int64)(a1 != 40)));
        }
      }
    }
    SetWindowLongPtrW(*(HWND *)(a1 + 5408), 0, 0LL);
  }
  return (unsigned int)v2;
}
