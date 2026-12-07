/*
 * XREFs of KsepMatchInitMachineInfo
 * Callers:
 *     KseInitialize
 * Callees:
 *     KsepDebugPrint
 *     KsepLogError
 *     KsepMatchInitAcpiOemInfo
 *     KsepMatchInitBiosInfo
 *     KsepMatchInitCpuInfo
 */

__int64 __fastcall KsepMatchInitMachineInfo(__int64 a1)
{
  int matched; // ebx
  NTSTATUS v2; // ebx
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rcx
  char v6; // al
  char v8; // al
  __int64 v9; // rcx
  char v10; // al
  __int64 v11; // rcx

  matched = KsepMatchInitAcpiOemInfo(a1);
  if ( matched < 0 )
  {
    v8 = KsepDebugFlag;
    v9 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v9 + 1] = matched;
    KsepHistoryErrors[2 * v9] = 655516;
    if ( (v8 & 2) != 0 )
    {
      KsepDebugPrint(0LL, "KSE: KsepMatchInitAcpiOemInfo failed [0x%08x]\n", matched);
    }
    KsepLogError(0, "KSE: KsepMatchInitAcpiOemInfo failed [0x%08x]\n", matched);
  }
  v2 = KsepMatchInitCpuInfo();
  if ( v2 < 0 )
  {
    v10 = KsepDebugFlag;
    v11 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v11 + 1] = v2;
    KsepHistoryErrors[2 * v11] = 655522;
    if ( (v10 & 2) != 0 )
    {
      KsepDebugPrint(0LL, "KSE: KsepMatchInitCpuInfo failed\n [0x%08x]\n", v2);
    }
    KsepLogError(0, "KSE: KsepMatchInitCpuInfo failed\n [0x%08x]\n", v2);
  }
  v3 = KsepMatchInitBiosInfo();
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v5 + 1] = v3;
    v6 = KsepDebugFlag;
    KsepHistoryErrors[2 * v5] = 655528;
    if ( (v6 & 2) != 0 )
    {
      KsepDebugPrint(0LL, "KSE: KsepMatchInitBiosInfo failed [0x%08x]\n", v4);
    }
    KsepLogError(0, "KSE: KsepMatchInitBiosInfo failed [0x%08x]\n", v4);
  }
  KsepMatchMachineInfo = (__int64)&xmmword_140C70D28;
  qword_140C40D48 = (__int64)&xmmword_140C70D60;
  qword_140C40D50 = (__int64)&xmmword_140C70D98;
  qword_140C40D58 = (__int64)&xmmword_140C70DD0;
  return 0LL;
}
