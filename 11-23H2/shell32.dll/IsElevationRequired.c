/*
 * XREFs of IsElevationRequired
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CheckElevation_0
 *     LUAGetUserType
 *     LUAShouldElevate
 *     McTemplateU0z_EtwEventWriteTransfer
 */

__int64 __fastcall IsElevationRequired(__int64 pszPath)
{
  unsigned int v2; // ebx
  const WCHAR *ExtensionW; // r14
  const WCHAR *v4; // rsi
  __int64 v5; // rcx
  unsigned int v7; // [rsp+30h] [rbp-20h] BYREF
  int v8; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v9; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+3Ch] [rbp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0z_EtwEventWriteTransfer(pszPath, &Shell32_IsElevationRequired_Start, (const wchar_t *)pszPath);
  }
  v2 = 0;
  v9 = 0;
  ExtensionW = PathFindExtensionW((LPCWSTR)pszPath);
  v4 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v4) )
  {
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( v4[v5] );
    v4 += v5 + 1;
    if ( !*v4 )
    {
      goto LABEL_15;
    }
  }
  v7 = 0;
  v10 = 6;
  if ( !(unsigned int)CheckElevation_0(
                        pszPath & -(__int64)(pszPath != 0),
                        (__int64)&v7,
                        0LL,
                        (__int64)&v9,
                        (__int64)&v10)
    && v9 != 16
    && !(unsigned int)LUAGetUserType(v5, (int *)&v7)
    && !(unsigned int)LUAShouldElevate(v7, v9, &v8)
    && v8 )
  {
    v2 = 1;
  }
LABEL_15:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0z_EtwEventWriteTransfer(v5, &Shell32_IsElevationRequired_Stop, (const wchar_t *)pszPath);
  }
  return v2;
}
