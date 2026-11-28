/*
 * XREFs of ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x18015D77C
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800E3BE4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C1C68 (-UtilGetPlatformVersion@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@.c)
 *     ?UtilIsFeatureUpdatePendingReboot@@YAJPEAK@Z @ 0x1802C2060 (-UtilIsFeatureUpdatePendingReboot@@YAJPEAK@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1802C30E0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x1802C3F08 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1803401AC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UtilRegGetDWORD(
        HKEY a1,
        const wchar_t *a2,
        const wchar_t *a3,
        __int64 a4,
        bool *hkey,
        unsigned int pvData)
{
  bool *v7; // rdi
  LSTATUS v8; // eax
  bool v9; // sf
  bool v10; // cc
  LSTATUS ValueW; // eax
  unsigned int v12; // ebx
  DWORD pcbData; // [rsp+68h] [rbp+20h] BYREF

  pvData = 0;
  v7 = hkey;
  pcbData = 4;
  if ( hkey )
    *hkey = 0;
  hkey = 0LL;
  v8 = RegOpenKeyExW(a1, (LPCWSTR)a2, 0, 0x101u, (PHKEY)&hkey);
  v9 = v8 < 0;
  v10 = v8 <= 0;
  if ( !v8 )
  {
    ValueW = RegGetValueW((HKEY)hkey, 0LL, (LPCWSTR)a3, 0x10u, 0LL, &pvData, &pcbData);
    v9 = ValueW < 0;
    v10 = ValueW <= 0;
    if ( !ValueW )
      goto LABEL_10;
  }
  if ( !v10 )
    v9 = 1;
  if ( v9 )
  {
    v12 = 0;
    pvData = 0;
    if ( v7 )
      *v7 = 1;
  }
  else
  {
LABEL_10:
    v12 = pvData;
  }
  if ( hkey )
    RegCloseKey((HKEY)hkey);
  return v12;
}
