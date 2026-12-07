/*
 * XREFs of ?_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ
 * Callers:
 *     ?_IsConnected@CMtPtRemote@@AEAAHXZ
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

void __fastcall CMtPtRemote::_UpdateWNetGCStatus(CMtPtRemote *this)
{
  DWORD nLength; // [rsp+20h] [rbp-238h] BYREF
  WCHAR LocalName[6]; // [rsp+24h] [rbp-234h] BYREF
  WCHAR RemoteName[264]; // [rsp+30h] [rbp-228h] BYREF

  nLength = 260;
  LocalName[0] = 0;
  StringCchCopyW((char *)LocalName, 3LL, (char *)this + 52);
  *((_DWORD *)this + 146) = WNetGetConnectionW(LocalName, RemoteName, &nLength);
}
