/*
 * XREFs of ?AddRegionToViewModel@SnapAssistState@@AEAAXPE$AAVSnapAssistViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBUSnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@@Z
 * Callers:
 *     ?InitializeViewModel@SnapAssistState@@QEAAXPE$AAVSnapAssistViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAVSwitchItemListViewModelArgs@3456@@Z
 * Callees:
 *     ??0Rect@Foundation@Windows@@QEAA@MMMM@Z
 *     ?__abi_WinRTraiseException@@YAXJ@Z
 *     ?GetRegionViewModelState@@YA?AW4SnapAssistRegionState@Switcher@Experiences@ComposableShell@WindowsInternal@@W41WindowSnapping@Shell@Internal@Windows@winrt@@@Z
 *     ?IsBiDiLocale@@YAHK@Z
 *     _guard_xfg_dispatch_icall_nop
 *     GetThreadUILanguage_0
 */

__int64 __fastcall SnapAssistState::AddRegionToViewModel(float *a1, __int64 a2, __int64 a3)
{
  float v5; // xmm6_4
  LANGID ThreadUILanguage_0; // ax
  unsigned int RegionViewModelState; // eax
  __int64 result; // rax
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF

  v5 = *(float *)(a3 + 8) - a1[24];
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
  {
    v5 = a1[26] - (float)(v5 + *(float *)(a3 + 16));
  }
  Windows::Foundation::Rect::Rect(
    (Windows::Foundation::Rect *)&v10,
    v5,
    *(float *)(a3 + 12) - a1[25],
    *(float *)(a3 + 16),
    *(float *)(a3 + 20));
  RegionViewModelState = GetRegionViewModelState(*(_DWORD *)(a3 + 24));
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *, _QWORD))(*(_QWORD *)a2 + 48LL))(
             a2,
             *(_QWORD *)a3,
             &v10,
             RegionViewModelState);
  if ( (int)result < 0 )
  {
    __abi_WinRTraiseException(result);
    __debugbreak();
  }
  return result;
}
