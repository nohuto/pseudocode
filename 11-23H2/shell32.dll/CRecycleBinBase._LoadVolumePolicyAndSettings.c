/*
 * XREFs of ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ
 * Callers:
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z
 * Callees:
 *     ?_GetDiskSize@CRecycleBinBase@@IEAA_KXZ
 *     ?_LoadSetting@CRecycleBinBase@@IEAAKKPEBG@Z
 *     ?GetDefaultMaxCapacity@@YA_K_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRecycleBinBase::_LoadVolumePolicyAndSettings(CRecycleBinBase *this)
{
  __int64 Setting; // rax
  LPCWSTR DiskSize; // rax
  unsigned __int64 DefaultMaxCapacity; // rax
  DWORD v6; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+34h] [rbp-14h] BYREF

  v6 = 4;
  if ( RegQueryValueExW(*((HKEY *)this + 9), L"MaxCapacity", 0LL, 0LL, (LPBYTE)&v7, &v6) )
  {
    DiskSize = CRecycleBinBase::_GetDiskSize((LPCWSTR *)this);
    DefaultMaxCapacity = GetDefaultMaxCapacity((unsigned __int64)DiskSize);
    Setting = (unsigned int)CRecycleBinBase::_LoadSetting(this, DefaultMaxCapacity >> 20, L"MaxCapacity");
  }
  else
  {
    Setting = v7;
  }
  *((_QWORD *)this + 11) = Setting << 20;
  *((_DWORD *)this + 20) = CRecycleBinBase::_LoadSetting(this, 0, L"NukeOnDelete");
  return 1LL;
}
