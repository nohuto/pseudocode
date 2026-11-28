/*
 * XREFs of ?GetPersistenceBagName@CTopViewDescription@@UEAAJPEAPEAG@Z @ 0x1802947E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

HRESULT __fastcall CTopViewDescription::GetPersistenceBagName(CTopViewDescription *this, unsigned __int16 **a2)
{
  int v4; // eax
  HRESULT result; // eax
  _BYTE v6[80]; // [rsp+30h] [rbp-2C8h] BYREF
  _BYTE v7[80]; // [rsp+80h] [rbp-278h] BYREF
  WCHAR psz[264]; // [rsp+D0h] [rbp-228h] BYREF

  *a2 = 0LL;
  v4 = IsEqualGUID((const GUID *)((char *)this + 56), &GUID_NULL);
  SHStringFromGUIDW((char *)this + (-(__int64)(v4 != 0) & 0xFFFFFFFFFFFFFFF0uLL) + 56, v7, 39LL);
  SHStringFromGUIDW((char *)this + 72, v6, 39LL);
  result = StringCchPrintfW(psz, 260LL, L"%s\\%s", v7, v6);
  if ( result >= 0 )
    return SHStrDupW(psz, a2);
  return result;
}
