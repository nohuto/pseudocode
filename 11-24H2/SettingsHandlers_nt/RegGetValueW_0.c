/*
 * XREFs of RegGetValueW_0 @ 0x18005F05E
 * Callers:
 *     ?LUApGetPromptSettingDWORD@@YAJPEBG0KPEAW4SETTINGFLAG@@PEAK2@Z @ 0x1802AC72C (-LUApGetPromptSettingDWORD@@YAJPEBG0KPEAW4SETTINGFLAG@@PEAK2@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LSTATUS __stdcall RegGetValueW_0(
        HKEY hkey,
        LPCWSTR lpSubKey,
        LPCWSTR lpValue,
        DWORD dwFlags,
        LPDWORD pdwType,
        PVOID pvData,
        LPDWORD pcbData)
{
  return RegGetValueW(hkey, lpSubKey, lpValue, dwFlags, pdwType, pvData, pcbData);
}
