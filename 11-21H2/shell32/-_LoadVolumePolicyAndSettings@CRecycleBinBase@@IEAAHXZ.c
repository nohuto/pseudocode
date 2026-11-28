/*
 * XREFs of ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x180073068
 * Callers:
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x180072F40 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x1801757B8 (-_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18051BFF0 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     ?_LoadSetting@CRecycleBinBase@@IEAAKKPEBG@Z @ 0x180073100 (-_LoadSetting@CRecycleBinBase@@IEAAKKPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetDefaultMaxCapacity@@YA_K_K@Z @ 0x180324860 (-GetDefaultMaxCapacity@@YA_K_K@Z.c)
 *     ?_GetDiskSize@CRecycleBinBase@@IEAA_KXZ @ 0x18051C268 (-_GetDiskSize@CRecycleBinBase@@IEAA_KXZ.c)
 */

__int64 __fastcall CRecycleBinBase::_LoadVolumePolicyAndSettings(HKEY *this)
{
  __int64 Setting; // rax
  unsigned __int64 DiskSize; // rax
  unsigned __int64 DefaultMaxCapacity; // rax
  DWORD v6; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+34h] [rbp-14h] BYREF

  v6 = 4;
  if ( RegQueryValueExW(this[9], L"MaxCapacity", 0LL, 0LL, (LPBYTE)&v7, &v6) )
  {
    DiskSize = CRecycleBinBase::_GetDiskSize((CRecycleBinBase *)this);
    DefaultMaxCapacity = GetDefaultMaxCapacity(DiskSize);
    Setting = CRecycleBinBase::_LoadSetting((CRecycleBinBase *)this, DefaultMaxCapacity >> 20, L"MaxCapacity");
  }
  else
  {
    Setting = v7;
  }
  this[11] = (HKEY)(Setting << 20);
  *((_DWORD *)this + 20) = CRecycleBinBase::_LoadSetting((CRecycleBinBase *)this, 0, L"NukeOnDelete");
  return 1LL;
}
