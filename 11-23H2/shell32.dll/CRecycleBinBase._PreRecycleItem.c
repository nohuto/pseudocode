/*
 * XREFs of ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z
 * Callers:
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z
 * Callees:
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z
 *     ?_Initialize@RecycleDataV2@@QEAAJPEBG@Z
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRecycleBinBase::_PreRecycleItem(
        PCWSTR *this,
        LPCWSTR lpszShortPath,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  int RecycleItemPath; // ebx
  __int64 v8; // r8
  void *v9; // rcx
  _QWORD v11[2]; // [rsp+30h] [rbp-40h] BYREF
  _FILETIME FileTime[2]; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h]
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-18h] BYREF

  *(_OWORD *)&FileTime[0].dwLowDateTime = 0LL;
  pv = 0LL;
  v11[0] = 2LL;
  v11[1] = a4;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, FileTime);
  RecycleItemPath = RecycleDataV2::_Initialize((RecycleDataV2 *)v11, lpszShortPath);
  if ( RecycleItemPath >= 0 )
  {
    RecycleItemPath = CRecycleBinBase::_CreateRecycleItemPath(this, lpszShortPath, a5);
    if ( RecycleItemPath >= 0 )
    {
      RecycleItemPath = CRecycleBinBase::_WriteRecycleData(this, a5, v8, (char *)v11);
    }
  }
  v9 = pv;
  pv = 0LL;
  CoTaskMemFree(v9);
  return (unsigned int)RecycleItemPath;
}
