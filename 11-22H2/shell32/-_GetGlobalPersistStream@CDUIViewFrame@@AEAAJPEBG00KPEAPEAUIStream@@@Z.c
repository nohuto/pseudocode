/*
 * XREFs of ?_GetGlobalPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x180015150
 * Callers:
 *     ?GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z @ 0x1800142A0 (-GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::_GetGlobalPersistStream(
        CDUIViewFrame *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        DWORD grfMode,
        struct IStream **a6)
{
  __int64 result; // rax
  struct IStream *v8; // rax
  WCHAR pszSubkey[264]; // [rsp+30h] [rbp-238h] BYREF

  result = StringCchPrintfW(pszSubkey, 0x104uLL, L"%ws\\GlobalSettings\\%ws", a4, a2);
  if ( (int)result >= 0 )
  {
    v8 = SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, a3, grfMode);
    *a6 = v8;
    return v8 == 0LL ? 0x80004005 : 0;
  }
  return result;
}
