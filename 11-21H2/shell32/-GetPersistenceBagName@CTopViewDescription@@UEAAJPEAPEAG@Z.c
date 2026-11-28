/*
 * XREFs of ?GetPersistenceBagName@CTopViewDescription@@UEAAJPEAPEAG@Z @ 0x180252330
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

HRESULT __fastcall CTopViewDescription::GetPersistenceBagName(CTopViewDescription *this, unsigned __int16 **a2)
{
  char *v3; // rcx
  __int64 v5; // rax
  HRESULT result; // eax
  _BYTE v7[80]; // [rsp+30h] [rbp-2C8h] BYREF
  _BYTE v8[80]; // [rsp+80h] [rbp-278h] BYREF
  WCHAR psz[264]; // [rsp+D0h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = (char *)this + 56;
  v5 = *(_QWORD *)v3 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)v3 == *(_QWORD *)&GUID_NULL.Data1 )
    v5 = *((_QWORD *)v3 + 1) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v5 )
    v3 = (char *)this + 40;
  SHStringFromGUIDW(v3, v8, 39LL);
  SHStringFromGUIDW((char *)this + 72, v7, 39LL);
  result = StringCchPrintfW(psz, 260LL, L"%s\\%s", v8, v7);
  if ( result >= 0 )
    return SHStrDupW(psz, a2);
  return result;
}
