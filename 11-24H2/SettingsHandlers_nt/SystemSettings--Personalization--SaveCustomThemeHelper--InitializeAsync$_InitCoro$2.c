/*
 * XREFs of SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_InitCoro$2 @ 0x1801EDDD0
 * Callers:
 *     ?InitializeAsync@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x1801EE078 (-InitializeAsync@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAA-AUfire_and_forget@wi.c)
 * Callees:
 *     SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_ResumeCoro$1 @ 0x1801EDE30 (SystemSettings--Personalization--SaveCustomThemeHelper--InitializeAsync$_ResumeCoro$1.c)
 */

__int64 __fastcall SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync__InitCoro_2(
        _DWORD *a1,
        char *a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 81) = a4;
  *(_QWORD *)a2 = SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync__ResumeCoro_1;
  *((_DWORD *)a2 + 2) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  a2[80] = 0;
  return SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync__ResumeCoro_1(a2);
}
