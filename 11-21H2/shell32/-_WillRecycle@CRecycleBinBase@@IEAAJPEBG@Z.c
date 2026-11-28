/*
 * XREFs of ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x1801758A8
 * Callers:
 *     ?WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z @ 0x1801757A0 (-WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z.c)
 *     ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z @ 0x18051B8C0 (-RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180072A40 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x1801757B8 (-_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ.c)
 */

__int64 __fastcall CRecycleBinBase::_WillRecycle(WCHAR **this, WCHAR *lpString2)
{
  int v4; // ebx

  v4 = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
  if ( v4 >= 0 )
  {
    if ( SHRestricted(REST_BITBUCKNUKEONDELETE) )
      return (unsigned int)-2144927690;
    CRecycleBinBase::_CheckAndRefreshSetting((SHGLOBALCOUNTER *)this);
    if ( *((_DWORD *)this + 20) || !this[11] )
      return (unsigned int)-2144927690;
    if ( !lpString2 )
      return 0;
    if ( (PathComparePaths(this[6], lpString2) & 0xA) != 0 || (PathComparePaths(lpString2, this[6]) & 0xA) != 0 )
      return (unsigned int)-2144927690;
  }
  return (unsigned int)v4;
}
