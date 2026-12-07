/*
 * XREFs of ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ
 * Callers:
 *     ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z
 * Callees:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGH0PEAHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRecycleBinBase::_CreateRecycleBin(unsigned __int16 **this)
{
  int RecreatableRecycleBinLocation; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF

  RecreatableRecycleBinLocation = GetRecreatableRecycleBinLocation(
                                    this[5],
                                    1,
                                    0LL,
                                    0LL,
                                    (enum tagRECYCLEBIN_TYPE *)&v4,
                                    (LPWSTR *)&pv);
  if ( RecreatableRecycleBinLocation >= 0 )
  {
    RecreatableRecycleBinLocation = EnsureRecycleBinLocation(this[5]);
    if ( RecreatableRecycleBinLocation >= 0 )
    {
      CRecycleBinBase::_LoadVolumePolicyAndSettings((CRecycleBinBase *)this);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)RecreatableRecycleBinLocation;
}
