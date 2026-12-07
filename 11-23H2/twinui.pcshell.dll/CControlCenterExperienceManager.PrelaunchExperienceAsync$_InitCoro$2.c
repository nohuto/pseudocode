/*
 * XREFs of CControlCenterExperienceManager::PrelaunchExperienceAsync$_InitCoro$2
 * Callers:
 *     ?PrelaunchExperienceAsync@CControlCenterExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     CControlCenterExperienceManager::PrelaunchExperienceAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall CControlCenterExperienceManager::PrelaunchExperienceAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 242) = a4;
  *(_QWORD *)a2 = CControlCenterExperienceManager::PrelaunchExperienceAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 241) = 0;
  CControlCenterExperienceManager::PrelaunchExperienceAsync__ResumeCoro_1((char *)a2);
}
