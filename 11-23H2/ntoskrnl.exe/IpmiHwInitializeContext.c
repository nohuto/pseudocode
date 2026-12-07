/*
 * XREFs of IpmiHwInitializeContext
 * Callers:
 *     WheaSelLogInitialize
 * Callees:
 *     IpmiHwContextInitialized
 *     IpmiHwKcsInit
 *     IpmiHwpReadSpmiConfiguration
 *     IpmiLibpParseDeviceInfo
 *     IpmiLibReadSmbiosRecord38
 */

__int64 __fastcall IpmiHwInitializeContext(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int128 *v3; // r8
  __int64 result; // rax
  __int64 v5; // rcx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int16 v7; // [rsp+30h] [rbp-18h]

  if ( IpmiHwContextInitialized((__int64)&WheaIpmiContext, a2, a1) )
  {
    return 0LL;
  }
  if ( v3 )
  {
    WheaIpmiContext = *v3;
    *(_OWORD *)&PhysicalAddress.LowPart = v3[1];
LABEL_8:
    dword_140C2CC54 = 7;
    dword_140C2CC44 = 5000000;
    dword_140C2CC50 = 5000000;
    dword_140C2CC4C = 1000;
    dword_140C2CC48 = 30;
    dword_140C2CC40 = 2000000;
    goto LABEL_9;
  }
  if ( (int)IpmiHwpReadSpmiConfiguration(v2) >= 0 )
  {
    goto LABEL_8;
  }
  v6 = 0LL;
  v7 = 0;
  if ( (int)IpmiLibReadSmbiosRecord38((__int64)&v6) >= 0 && (int)IpmiLibpParseDeviceInfo(v5, (__int64)&v6) >= 0 )
  {
    goto LABEL_8;
  }
LABEL_9:
  if ( DWORD1(WheaIpmiContext) != 1 || IpmiHwContextInitialized((__int64)&WheaIpmiContext) && !unk_140C2CC18 )
  {
    return 3221225659LL;
  }
  result = IpmiHwKcsInit();
  if ( (int)result >= 0 )
  {
    byte_140C2CC58 = 1;
  }
  return result;
}
