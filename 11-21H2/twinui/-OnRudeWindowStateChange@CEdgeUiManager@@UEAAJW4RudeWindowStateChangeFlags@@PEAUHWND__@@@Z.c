/*
 * XREFs of ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800A1420
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800715A0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     s_ShouldDisableTouchWhenFullscreen @ 0x1800A151C (s_ShouldDisableTouchWhenFullscreen.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NXZ @ 0x1800B50E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::OnRudeWindowStateChange(__int64 a1, char a2, HWND a3)
{
  __int64 v6; // rdx
  char ShouldDisableTouchWhenFullscreen; // bl
  _QWORD *v8; // r14
  __int64 v9; // r12
  char v10; // r14
  char v11; // si
  bool v12; // zf
  char v13; // al
  char v14; // al

  ShouldDisableTouchWhenFullscreen = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl) )
  {
    v8 = (_QWORD *)(a1 + 240);
    v9 = 9LL;
    do
    {
      LOBYTE(v6) = a2 & 1;
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v8 + 112LL))(*v8, v6);
      ++v8;
      --v9;
    }
    while ( v9 );
  }
  v10 = *(_BYTE *)(a1 + 124);
  v11 = *(_BYTE *)(a1 + 127);
  if ( !a3 || (v12 = (unsigned int)IsShellManagedWindow(a3) == 0, v13 = 0, v12) )
    v13 = 1;
  if ( (a2 & 1) == 0 || (v12 = v13 == 0, v14 = 1, v12) )
    v14 = 0;
  *(_BYTE *)(a1 + 124) = v14;
  if ( v14 )
  {
    ShouldDisableTouchWhenFullscreen = s_ShouldDisableTouchWhenFullscreen(a3);
    v14 = *(_BYTE *)(a1 + 124);
  }
  *(_BYTE *)(a1 + 127) = ShouldDisableTouchWhenFullscreen;
  if ( v14 != v10 || ShouldDisableTouchWhenFullscreen != v11 )
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 128, 1u);
  return 0LL;
}
