/*
 * XREFs of ?v_OnWindowCreated@LegacyWindowWrapper@@EEAAXW4WindowCreatedType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVisibility@NavigationLevelHelper@LegacyWindowWrapper@@QEBA?AW4Visibility@@XZ
 *     ?SendViewStateToWindow@LegacyWindowWrapper@@AEAAX_N@Z
 *     ?SendVisibilityToWindow@LegacyWindowWrapper@@AEAAXW4Visibility@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall LegacyWindowWrapper::v_OnWindowCreated(__int64 a1, int a2)
{
  char result; // al
  BOOL Visibility; // eax

  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 280) + 216LL))(*(_QWORD *)(a1 + 280));
  if ( !*(_DWORD *)(a1 + 648) )
  {
    return PostMessageW((HWND)*(int *)(a1 + 296), 0x10u, 0LL, 0LL);
  }
  if ( a2 == 1 )
  {
    *(_BYTE *)(a1 + 609) = 1;
  }
  else
  {
    LegacyWindowWrapper::SendViewStateToWindow((LegacyWindowWrapper *)(a1 - 8), 0);
    Visibility = LegacyWindowWrapper::NavigationLevelHelper::GetVisibility((unsigned int *)(a1 + 648));
    return LegacyWindowWrapper::SendVisibilityToWindow(a1 - 8, Visibility);
  }
  return result;
}
