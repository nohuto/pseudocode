/*
 * XREFs of ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z
 * Callers:
 *     ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z
 *     ?WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z
 * Callees:
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ
 *     PathComparePaths
 *     SHRestricted
 */

__int64 __fastcall CRecycleBinBase::_WillRecycle(WCHAR **this, WCHAR *lpString2)
{
  int v4; // ebx

  v4 = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
  if ( v4 >= 0 )
  {
    if ( SHRestricted(REST_BITBUCKNUKEONDELETE) )
    {
      return (unsigned int)-2144927690;
    }
    CRecycleBinBase::_CheckAndRefreshSetting((SHGLOBALCOUNTER *)this);
    if ( *((_DWORD *)this + 20) || !this[11] )
    {
      return (unsigned int)-2144927690;
    }
    if ( !lpString2 )
    {
      return 0;
    }
    if ( (PathComparePaths(this[6], lpString2) & 0xA) != 0 || (PathComparePaths(lpString2, this[6]) & 0xA) != 0 )
    {
      return (unsigned int)-2144927690;
    }
  }
  return (unsigned int)v4;
}
