/*
 * XREFs of ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     s_ShouldDisableTouchWhenFullscreen
 */

__int64 __fastcall CEdgeUiManager::OnRudeWindowStateChange(__int64 a1, char a2, HWND a3, int *a4)
{
  __int64 v7; // rdx
  int v8; // ebp
  _QWORD *v9; // rbx
  __int64 v10; // r14
  char v11; // r15
  char ShouldDisableTouchWhenFullscreen; // bl
  __int64 v13; // r14
  bool v14; // zf
  char v15; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  v8 = a2 & 1;
  v9 = (_QWORD *)(a1 + 240);
  v10 = 9LL;
  do
  {
    LOBYTE(v7) = v8;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v9 + 112LL))(*v9, v7);
    ++v9;
    --v10;
  }
  while ( v10 );
  v11 = *(_BYTE *)(a1 + 124);
  ShouldDisableTouchWhenFullscreen = 0;
  v13 = *(unsigned __int8 *)(a1 + 127);
  if ( !a3 || (v14 = (unsigned int)IsShellManagedWindow((__int64)a3) == 0, v15 = 0, v14) )
  {
    v15 = 1;
  }
  if ( v8 && v15 )
  {
    *(_BYTE *)(a1 + 124) = 1;
    ShouldDisableTouchWhenFullscreen = s_ShouldDisableTouchWhenFullscreen(a3);
  }
  else
  {
    *(_BYTE *)(a1 + 124) = 0;
  }
  *(_BYTE *)(a1 + 127) = ShouldDisableTouchWhenFullscreen;
  if ( *(_BYTE *)(a1 + 124) != v11 || ShouldDisableTouchWhenFullscreen != (_BYTE)v13 )
  {
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 128, 1u);
  }
  return 0LL;
}
