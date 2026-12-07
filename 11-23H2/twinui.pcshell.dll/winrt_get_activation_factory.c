/*
 * XREFs of ?winrt_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?WINRT_GetActivationFactory@@YAHPEAUHSTRING__@@PEAPEAX@Z
 * Callees:
 *     ?Windows_Internal_Shell_DesktopTaskGroups_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?winrt_make_Windows_Internal_Shell_SnapComponent_DesktopSnapLayoutManager@@YAPEAXXZ
 *     ?XamlExplorerHost_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?XamlExplorerHost_WASDK_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 */

_QWORD *__fastcall winrt_get_activation_factory(_QWORD *a1)
{
  _WORD *v2; // rcx
  _WORD *v3; // rax
  const unsigned __int16 *v4; // r8
  _QWORD *result; // rax

  v2 = (_WORD *)*a1;
  v3 = &v2[a1[1]];
  if ( 2LL * a1[1] != 122 )
  {
    goto LABEL_7;
  }
  v4 = L"r";
  while ( v3 != v2 )
  {
    if ( *--v3 != *v4 )
    {
      goto LABEL_7;
    }
    --v4;
  }
  result = winrt_make_Windows_Internal_Shell_SnapComponent_DesktopSnapLayoutManager();
  if ( !result )
  {
LABEL_7:
    result = Windows_Internal_Shell_DesktopTaskGroups_get_activation_factory(a1);
    if ( !result )
    {
      result = XamlExplorerHost_get_activation_factory(a1);
      if ( !result )
      {
        return (_QWORD *)XamlExplorerHost_WASDK_get_activation_factory(a1);
      }
    }
  }
  return result;
}
