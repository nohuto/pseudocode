/*
 * XREFs of CControlCenterExperienceManager::ShowRequested$_InitCoro$2
 * Callers:
 *     ?ShowRequested@CControlCenterExperienceManager@@AEAA?AUfire_and_forget@winrt@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@3@@Z
 * Callees:
 *     _CControlCenterExperienceManager::ShowRequested_::_10_::_parameters_::_parameters_
 *     CControlCenterExperienceManager::ShowRequested$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
void __fastcall CControlCenterExperienceManager::ShowRequested__InitCoro_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5)
{
  _DWORD *v6; // r10
  _BYTE *v7; // r11

  CControlCenterExperienceManager::ShowRequested_::_10_::_parameters_::_parameters_((_QWORD *)(a2 + 625), a5, a4);
  *(_QWORD *)a2 = CControlCenterExperienceManager::ShowRequested__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *v6 != 0 ? 2 : 65538;
  *v7 = 0;
  *(_BYTE *)(a2 + 624) = 0;
  CControlCenterExperienceManager::ShowRequested__ResumeCoro_1((char *)a2);
}
