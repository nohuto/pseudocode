/*
 * XREFs of ?_GetDiskSize@CRecycleBinBase@@IEAA_KXZ
 * Callers:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ
 *     ?GetMaxCapacityRange@CRecycleBinBase@@UEAAJPEA_K0@Z
 *     ?SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z
 * Callees:
 *     __security_check_cookie
 */

LPCWSTR __fastcall CRecycleBinBase::_GetDiskSize(LPCWSTR *this)
{
  BOOL DiskFreeSpace; // eax
  ULARGE_INTEGER v3; // rcx
  ULARGE_INTEGER v5; // [rsp+20h] [rbp-28h] BYREF
  ULARGE_INTEGER v6; // [rsp+28h] [rbp-20h] BYREF
  ULARGE_INTEGER v7; // [rsp+30h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 26) )
  {
    DiskFreeSpace = GetDiskFreeSpaceExW(this[5], &v7, &v5, &v6);
    v3.QuadPart = 0x7FFFFFFFLL;
    *((_DWORD *)this + 26) = 1;
    if ( DiskFreeSpace )
    {
      v3 = v5;
    }
    this[12] = (LPCWSTR)v3.QuadPart;
  }
  return this[12];
}
