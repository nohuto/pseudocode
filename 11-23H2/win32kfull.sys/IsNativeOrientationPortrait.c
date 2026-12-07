/*
 * XREFs of ?IsNativeOrientationPortrait@@YAHXZ
 * Callers:
 *     ?xxxUserReinitializeAutoRotation@CLegacyRotationMgr@@UEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 IsNativeOrientationPortrait(void)
{
  unsigned int v0; // ebx
  __int64 v2; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v3[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v4; // [rsp+38h] [rbp-C8h]
  int v5; // [rsp+40h] [rbp-C0h]
  unsigned int v6; // [rsp+44h] [rbp-BCh]
  unsigned int v7; // [rsp+48h] [rbp-B8h]
  _BYTE v8[16]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v9; // [rsp+90h] [rbp-70h]
  int v10; // [rsp+9Ch] [rbp-64h]

  LODWORD(v2) = 1;
  v0 = 0;
  if ( (int)DrvQueryDisplayConfig(1073741825LL, (__int64)&v2, (__int64)v8, 0LL, v2) < 0 )
  {
    return 0LL;
  }
  memset_0(v3, 0, 0x50uLL);
  v4 = v9;
  v5 = v10;
  v3[0] = 3;
  v3[1] = 80;
  if ( (int)DrvDisplayConfigGetDeviceInfo((__int64)v3) < 0 )
  {
    return 0LL;
  }
  LOBYTE(v0) = v7 > v6;
  return v0;
}
