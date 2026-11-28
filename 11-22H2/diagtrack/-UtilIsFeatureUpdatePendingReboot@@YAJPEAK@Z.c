/*
 * XREFs of ?UtilIsFeatureUpdatePendingReboot@@YAJPEAK@Z @ 0x1802C2060
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1803401AC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x18015D77C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z.c)
 */

__int64 __fastcall UtilIsFeatureUpdatePendingReboot(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int DWORD; // edi
  __int64 v6; // r9
  unsigned int v8; // [rsp+28h] [rbp-10h]
  unsigned int v9; // [rsp+28h] [rbp-10h]

  *a1 = 0;
  DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup\\MoSetup\\Volatile", L"SetupPhase", a4, 0LL, v8);
  if ( !(unsigned int)UtilRegGetDWORD(
                        HKEY_LOCAL_MACHINE,
                        L"SYSTEM\\Setup\\MoSetup\\Volatile",
                        L"SetupHostResult",
                        v6,
                        0LL,
                        v9)
    && DWORD == 6 )
  {
    *a1 = 1;
  }
  return 0LL;
}
