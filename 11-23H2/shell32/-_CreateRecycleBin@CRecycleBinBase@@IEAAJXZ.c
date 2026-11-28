/*
 * XREFs of ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1805B3A08
 * Callers:
 *     ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ @ 0x1801D6C56 (-_EnsureIDList@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z @ 0x1805B4694 (-_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z.c)
 * Callees:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGH0PEAHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180088A0C (-GetRecreatableRecycleBinLocation@@YAJPEBGH0PEAHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180089B38 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x180089D98 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::_CreateRecycleBin(const unsigned __int16 **this)
{
  __int64 v2; // rdx
  int RecreatableRecycleBinLocation; // ebx
  unsigned __int64 v4; // r8
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF

  RecreatableRecycleBinLocation = GetRecreatableRecycleBinLocation(
                                    this[5],
                                    1,
                                    0LL,
                                    0LL,
                                    (enum tagRECYCLEBIN_TYPE *)&v6,
                                    (LPWSTR *)&pv);
  if ( RecreatableRecycleBinLocation >= 0 )
  {
    RecreatableRecycleBinLocation = EnsureRecycleBinLocation(this[5], v2, v4);
    if ( RecreatableRecycleBinLocation >= 0 )
      CRecycleBinBase::_LoadVolumePolicyAndSettings((HKEY *)this);
    CoTaskMemFree(pv);
  }
  return (unsigned int)RecreatableRecycleBinLocation;
}
