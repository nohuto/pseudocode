/*
 * XREFs of ?_CalcPathSpeed@CMtPtRemote@@AEAAXXZ @ 0x180519B1C
 * Callers:
 *     ?IsSlow@CMtPtRemote@@UEAAHXZ @ 0x180519980 (-IsSlow@CMtPtRemote@@UEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall CMtPtRemote::_CalcPathSpeed(CMtPtRemote *this)
{
  _NETRESOURCEW NetResource; // [rsp+20h] [rbp-60h] BYREF
  _NETCONNECTINFOSTRUCT NetConnectInfoStruct; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 v4; // [rsp+68h] [rbp-18h] BYREF

  NetConnectInfoStruct.cbStructure = 20;
  *((_DWORD *)this + 149) = 0;
  v4 = 0;
  *(_OWORD *)&NetConnectInfoStruct.dwFlags = 0LL;
  memset(&NetResource, 0, sizeof(NetResource));
  StringCchCopyW((char *)&v4, 3LL, (char *)this + 52);
  NetResource.lpLocalName = &v4;
  MultinetGetConnectionPerformanceW(&NetResource, &NetConnectInfoStruct);
  *((_DWORD *)this + 149) = NetConnectInfoStruct.dwSpeed;
}
