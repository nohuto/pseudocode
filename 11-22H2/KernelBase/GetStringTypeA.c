/*
 * XREFs of GetStringTypeA @ 0x1800FBF70
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetStringTypeW @ 0x18004A9D0 (GetStringTypeW.c)
 *     sub_1800762B8 @ 0x1800762B8 (sub_1800762B8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800FBE12 @ 0x1800FBE12 (sub_1800FBE12.c)
 */

BOOL __stdcall GetStringTypeA(LCID Locale, DWORD dwInfoType, LPCSTR lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  UINT v8; // eax
  LPCWCH v9; // rbx
  BOOL StringTypeW; // edi
  int cchSrca; // [rsp+30h] [rbp-138h] BYREF
  LPCWCH lpSrcStra; // [rsp+38h] [rbp-130h] BYREF
  _BYTE v14[256]; // [rsp+40h] [rbp-128h] BYREF

  v8 = sub_1800762B8(Locale, 0);
  if ( !v8 || lpSrcStr == (LPCSTR)lpCharType )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  lpSrcStra = (LPCWCH)v14;
  if ( !(unsigned int)sub_1800FBE12(v8, lpSrcStr, cchSrc, (WCHAR **)&lpSrcStra, &cchSrca) )
    return 0;
  v9 = lpSrcStra;
  StringTypeW = GetStringTypeW(dwInfoType, lpSrcStra, cchSrca, lpCharType);
  if ( v9 != (LPCWCH)v14 )
  {
    if ( v9 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSrcStra);
  }
  return StringTypeW;
}
