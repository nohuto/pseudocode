/*
 * XREFs of SHELL32_CallFileCopyHooks @ 0x18038AC40
 * Callers:
 *     <none>
 * Callees:
 *     CallCopyHooks @ 0x1802C19B0 (CallCopyHooks.c)
 */

__int64 __fastcall SHELL32_CallFileCopyHooks(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 a3,
        const WCHAR *a4,
        int a5,
        const WCHAR *a6,
        int a7)
{
  return CallCopyHooks(
           (volatile signed __int64 *)&g_hdpaFileCopyHooks,
           L"Directory\\shellex\\CopyHookHandlers",
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7);
}
