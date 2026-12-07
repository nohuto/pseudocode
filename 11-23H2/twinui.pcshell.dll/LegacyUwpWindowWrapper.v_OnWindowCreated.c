/*
 * XREFs of ?v_OnWindowCreated@LegacyUwpWindowWrapper@@EEAAXW4WindowCreatedType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVisibility@NavigationLevelHelper@LegacyWindowWrapper@@QEBA?AW4Visibility@@XZ
 *     ?SendViewStateToWindow@LegacyUwpWindowWrapper@@AEAAX_N@Z
 *     ?SendVisibilityToWindow@LegacyUwpWindowWrapper@@AEAAXW4Visibility@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall LegacyUwpWindowWrapper::v_OnWindowCreated(__int64 a1, int a2)
{
  BOOL Visibility; // eax

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 280) + 224LL))(*(_QWORD *)(a1 + 280));
  if ( *(_DWORD *)(a1 + 640) )
  {
    if ( a2 == 1 )
    {
      *(_BYTE *)(a1 + 617) = 1;
    }
    else
    {
      LegacyUwpWindowWrapper::SendViewStateToWindow((LegacyUwpWindowWrapper *)(a1 - 8), 0);
      Visibility = LegacyWindowWrapper::NavigationLevelHelper::GetVisibility((unsigned int *)(a1 + 640));
      LegacyUwpWindowWrapper::SendVisibilityToWindow(a1 - 8, Visibility);
    }
  }
  else
  {
    PostMessageW((HWND)*(int *)(a1 + 296), 0x10u, 0LL, 0LL);
  }
}
