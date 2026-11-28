/*
 * XREFs of ?GetQuickLinkDisplayCountSetting@@YAKXZ @ 0x180408DFC
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180395BEC (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 GetQuickLinkDisplayCountSetting(void)
{
  unsigned int v0; // ecx
  int v2; // [rsp+40h] [rbp+8h] BYREF
  DWORD v3; // [rsp+48h] [rbp+10h] BYREF

  v2 = 5;
  v3 = 4;
  if ( SHRegGetValueFromHKCUHKLM(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"Start_ShareContractHistoryCount",
         24,
         0LL,
         &v2,
         &v3) )
  {
    return 5;
  }
  v0 = v2;
  if ( (unsigned int)(v2 - 1) > 0x13 )
    return 5;
  return v0;
}
