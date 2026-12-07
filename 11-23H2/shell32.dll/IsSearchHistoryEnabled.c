/*
 * XREFs of ?IsSearchHistoryEnabled@@YAJXZ
 * Callers:
 *     ?CreateHistoryKeyForExplorer@@YAJPEBG0KPEAPEAUHKEY__@@@Z
 *     ?CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z
 *     ?IsSearchHistoryEnabled@CTypeAheadSearchHistorySettings@@UEAAJXZ
 * Callees:
 *     <none>
 */

__int64 IsSearchHistoryEnabled(void)
{
  unsigned int v0; // ebx
  LSTATUS ValueW; // eax
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  v0 = 1;
  if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_DisableSearchHistory) )
  {
    pvData = 1;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"ApplicationSearchHistory",
               0x10u,
               0LL,
               &pvData,
               &pcbData);
    v0 = ValueW;
    if ( ValueW > 0 )
    {
      v0 = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( (int)(v0 + 0x80000000) < 0 || v0 == -2147024894 )
    {
      return pvData == 0;
    }
  }
  return v0;
}
