/*
 * XREFs of ?InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18010F150
 * Callers:
 *     <none>
 * Callees:
 *     ??$InputHostHiding@AEAPEAUHWND__@@AEAW4IHM_DISPLAY_MODE@@@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@AEAW4IHM_DISPLAY_MODE@@@Z @ 0x18010F09C (--$InputHostHiding@AEAPEAUHWND__@@AEAW4IHM_DISPLAY_MODE@@@KeyboardOcclusionMitigationTelemetry@@.c)
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x18010F1A0 (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::InputHostHiding(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  KeyboardOcclusionMitigationTelemetry::InputHostHiding<HWND__ * &,enum IHM_DISPLAY_MODE &>(&v6, &v7);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 168) = a3;
  CKeyboardOcclusionMitigation::_RestoreAllWindows((CKeyboardOcclusionMitigation *)(a1 - 56));
  return 0LL;
}
