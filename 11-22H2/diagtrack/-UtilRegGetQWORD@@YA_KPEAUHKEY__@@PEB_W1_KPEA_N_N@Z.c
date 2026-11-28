/*
 * XREFs of ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEA_N_N@Z @ 0x18015CDEC
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1803401AC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1800E507C (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 */

__int64 __fastcall UtilRegGetQWORD(HKEY a1, const wchar_t *a2, const wchar_t *a3, __int64 a4, bool *a5, DWORD pcbData)
{
  bool *v7; // rdi
  LSTATUS ValueW; // eax
  __int64 v9; // rbx
  HKEY hkey; // [rsp+50h] [rbp+8h] BYREF
  __int64 pvData; // [rsp+68h] [rbp+20h] BYREF

  hkey = a1;
  pvData = 0LL;
  v7 = a5;
  pcbData = 8;
  if ( a5 )
    *a5 = 0;
  hkey = 0LL;
  ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)a2, 0, 0x101u, &hkey);
  if ( (ValueW || (ValueW = RegGetValueW(hkey, 0LL, (LPCWSTR)a3, 0x40u, 0LL, &pvData, &pcbData)) != 0)
    && (int)ERROR_HR_FROM_WIN32(ValueW) < 0 )
  {
    v9 = 0LL;
    pvData = 0LL;
    if ( v7 )
      *v7 = 1;
  }
  else
  {
    v9 = pvData;
  }
  if ( hkey )
    RegCloseKey(hkey);
  return v9;
}
