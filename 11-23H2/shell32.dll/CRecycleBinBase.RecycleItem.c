/*
 * XREFs of ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRecycleBinBase::RecycleItem(
        WCHAR **this,
        WCHAR *a2,
        DWORD dwFileAttributes,
        unsigned __int64 a4,
        struct IShellItem **a5)
{
  int RecycleItem; // ebx
  bool v10; // bl
  HANDLE FirstFileW; // rax
  HKEY v12; // rcx
  HANDLE hFindFile[2]; // [rsp+30h] [rbp-2A8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-298h] BYREF

  if ( a5 )
  {
    *a5 = 0LL;
  }
  RecycleItem = CRecycleBinBase::_WillRecycle(this, a2);
  if ( RecycleItem >= 0 )
  {
    if ( a4 <= (unsigned __int64)this[11] )
    {
      v10 = 0;
      if ( dwFileAttributes == -1 || (dwFileAttributes & 0x400) != 0 )
      {
        FirstFileW = FindFirstFileW(a2, &FindFileData);
        RecycleItem = ResultFromWin32Handle(FirstFileW, hFindFile);
        if ( RecycleItem < 0 )
        {
          return (unsigned int)RecycleItem;
        }
        dwFileAttributes = FindFileData.dwFileAttributes;
        v10 = RtlIsPartialPlaceholder(FindFileData.dwFileAttributes, FindFileData.dwReserved0) != 0;
        FindClose(hFindFile[0]);
      }
      RecycleItem = CRecycleBinBase::_MakeRecycleItem((PCWSTR *)this, a2, dwFileAttributes, a4, v10, a5);
      if ( RecycleItem >= 0 )
      {
        v12 = (HKEY)this[9];
        LODWORD(hFindFile[0]) = 1;
        RegSetValueExW(v12, L"NeedToPurge", 0, 4u, (const BYTE *)hFindFile, 4u);
      }
    }
    else
    {
      return (unsigned int)-2147024673;
    }
  }
  return (unsigned int)RecycleItem;
}
