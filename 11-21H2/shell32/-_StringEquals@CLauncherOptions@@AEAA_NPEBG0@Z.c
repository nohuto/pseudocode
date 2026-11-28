/*
 * XREFs of ?_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z @ 0x18030E15C
 * Callers:
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18030E6C0 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CLauncherOptions::_StringEquals(
        CLauncherOptions *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  return CompareStringEx(&pszStart, 1u, a2, -1, a3, -1, 0LL, 0LL, 0LL) == 2;
}
