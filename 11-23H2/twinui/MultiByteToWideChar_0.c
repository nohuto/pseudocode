/*
 * XREFs of MultiByteToWideChar_0 @ 0x18009CD22
 * Callers:
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1803F6164 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall MultiByteToWideChar_0(
        UINT CodePage,
        DWORD dwFlags,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWSTR lpWideCharStr,
        int cchWideChar)
{
  return MultiByteToWideChar(CodePage, dwFlags, lpMultiByteStr, cbMultiByte, lpWideCharStr, cchWideChar);
}
