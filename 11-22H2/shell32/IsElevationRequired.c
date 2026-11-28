/*
 * XREFs of IsElevationRequired @ 0x1802A3C60
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x180090E28 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     CheckElevation_0 @ 0x1800F225C (CheckElevation_0.c)
 *     LUAGetUserType @ 0x18069389C (LUAGetUserType.c)
 *     LUAShouldElevate @ 0x180693AD0 (LUAShouldElevate.c)
 */

__int64 __fastcall IsElevationRequired(LPCWSTR pszPath)
{
  unsigned int v2; // ebx
  const WCHAR *ExtensionW; // r14
  const WCHAR *v4; // rsi
  __int64 v5; // rcx
  unsigned int v7; // [rsp+30h] [rbp-20h] BYREF
  int v8; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v9; // [rsp+38h] [rbp-18h]
  int v10; // [rsp+3Ch] [rbp-14h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer((__int64)pszPath, (__int64)&Shell32_IsElevationRequired_Start, pszPath);
  v2 = 0;
  v9 = 0;
  ExtensionW = PathFindExtensionW(pszPath);
  v4 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v4) )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    v4 += v5 + 1;
    if ( !*v4 )
      goto LABEL_14;
  }
  v7 = 0;
  v10 = 6;
  if ( !(unsigned int)CheckElevation_0()
    && !(unsigned int)LUAGetUserType(v5, &v7)
    && !(unsigned int)LUAShouldElevate(v7, v9, &v8)
    && v8 )
  {
    v2 = 1;
  }
LABEL_14:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(v5, (__int64)&Shell32_IsElevationRequired_Stop, pszPath);
  return v2;
}
