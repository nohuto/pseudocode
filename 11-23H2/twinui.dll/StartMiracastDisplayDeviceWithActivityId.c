/*
 * XREFs of StartMiracastDisplayDeviceWithActivityId
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z
 * Callees:
 *     ?HolographicStartMiracastDisplayDeviceEx@@YA?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRACAST_START@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall StartMiracastDisplayDeviceWithActivityId(wchar_t *Source, int a2, __int64 a3, __int128 *a4)
{
  __int128 v7; // xmm0
  rsize_t v8; // rax
  DWORD pulDeviceFamily[4]; // [rsp+20h] [rbp-268h] BYREF
  int v11; // [rsp+30h] [rbp-258h] BYREF
  wchar_t Destination[260]; // [rsp+34h] [rbp-254h] BYREF
  int v13; // [rsp+23Ch] [rbp-4Ch]
  __int64 v14; // [rsp+240h] [rbp-48h]
  __int128 v15; // [rsp+248h] [rbp-40h]

  memset_0(&v11, 0, 0x228uLL);
  v7 = *a4;
  v14 = 0LL;
  v13 = a2;
  v11 = 552;
  v15 = v7;
  if ( Source )
  {
    v8 = wcsnlen(Source, 0x104uLL);
  }
  else
  {
    v8 = 0LL;
  }
  if ( wcsncpy_s(Destination, 0x104uLL, Source, v8) )
  {
    return 2147483656LL;
  }
  RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
  if ( pulDeviceFamily[0] == 10 )
  {
    return HolographicStartMiracastDisplayDeviceEx((__int64)&v11);
  }
  else
  {
    return D3DKMTNetDispStartMiracastDisplayDeviceEx(&v11);
  }
}
