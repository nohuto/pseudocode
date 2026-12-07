/*
 * XREFs of CControlCenterExperienceManager::CreateDisplayMonitorInfoCollectionAsync$_InitCoro$2
 * Callers:
 *     ?CreateDisplayMonitorInfoCollectionAsync@CControlCenterExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     CControlCenterExperienceManager::CreateDisplayMonitorInfoCollectionAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall CControlCenterExperienceManager::CreateDisplayMonitorInfoCollectionAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 234) = a4;
  *(_QWORD *)a2 = CControlCenterExperienceManager::CreateDisplayMonitorInfoCollectionAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 233) = 0;
  CControlCenterExperienceManager::CreateDisplayMonitorInfoCollectionAsync__ResumeCoro_1(a2);
}
