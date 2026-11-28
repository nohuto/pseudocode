/*
 * XREFs of IsElevationRequired @ 0x1802613A0
 * Callers:
 *     <none>
 * Callees:
 *     LUAGetUserType @ 0x1800399EC (LUAGetUserType.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800B078C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     CheckElevation_0 @ 0x18010C9AC (CheckElevation_0.c)
 *     LUAShouldElevate @ 0x1805E60A0 (LUAShouldElevate.c)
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
    && !(unsigned int)LUAGetUserType(v5, (int *)&v7)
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
