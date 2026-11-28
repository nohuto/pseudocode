/*
 * XREFs of ?IsSharedPCMode@@YA_NXZ @ 0x1800AE750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool IsSharedPCMode(void)
{
  int v0; // eax
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF
  DWORD v4; // [rsp+60h] [rbp+18h] BYREF
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v0 = `GetSharedModeType'::`2'::sharedModeCached;
  if ( `GetSharedModeType'::`2'::sharedModeCached == -1 )
  {
    pcbData = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
      L"SharedPCMode",
      0x20010010u,
      0LL,
      &pvData,
      &pcbData);
    v4 = 4;
    RegGetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
      L"DoNotCacheSharedPCMode",
      0x20010010u,
      0LL,
      &v5,
      &v4);
    v0 = pvData;
    if ( !v5 )
      `GetSharedModeType'::`2'::sharedModeCached = pvData;
  }
  return v0 == 1;
}
