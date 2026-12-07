/*
 * XREFs of WheapCheckForAndReportErrorsFromPreviousSession
 * Callers:
 *     WheaInitialize
 * Callees:
 *     ExFreePoolWithTag
 *     HalGetEnvironmentVariableEx
 *     HalSetEnvironmentVariableEx
 *     WheaPersistBadPageToBcd
 *     WheaPersistBadPageToRegistry
 *     WheapReportBootError
 *     WheapReportPersistedErrorRecord
 */

__int64 WheapCheckForAndReportErrorsFromPreviousSession()
{
  int BootErrorPacket; // eax
  PVOID v1; // rcx
  bool v2; // sf
  __int64 v3; // rax
  __int64 result; // rax
  PVOID P; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v6; // [rsp+38h] [rbp-20h] BYREF
  __int64 v7[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+70h] [rbp+18h] BYREF
  int v9; // [rsp+78h] [rbp+20h] BYREF
  int v10; // [rsp+80h] [rbp+28h] BYREF
  PVOID v11; // [rsp+88h] [rbp+30h] BYREF

  v11 = 0LL;
  v10 = 0;
  v8 = 0;
  P = 0LL;
  BootErrorPacket = PshedGetBootErrorPacket((__int64)&v10, (__int64)&v11);
  v1 = v11;
  v2 = BootErrorPacket < 0;
  v3 = 0LL;
  v7[0] = 0LL;
  if ( v2 )
  {
    v1 = 0LL;
  }
  v11 = v1;
  do
  {
    if ( (int)PshedReadErrorRecord(0LL, v3, (__int64)v7, (__int64)&v8, (__int64)&P) < 0 )
    {
      break;
    }
    if ( P )
    {
      if ( *(_DWORD *)P == 1380274243 && *((_DWORD *)P + 5) <= v8 )
      {
        if ( WheapReportPersistedErrorRecord(P) == 1 )
        {
          PshedClearErrorRecord(
            (unsigned __int16)((unsigned int)HIDWORD(*(_QWORD *)((char *)P + 108)) >> 8),
            *((_QWORD *)P + 12));
        }
        ExFreePoolWithTag(P, 'DHSP');
      }
      else
      {
        ExFreePoolWithTag(P, 'DHSP');
        P = 0LL;
      }
    }
    v3 = v7[0];
  }
  while ( v7[0] != -1 );
  if ( v11 )
  {
    WheapReportBootError((__int64)v11);
    ExFreePoolWithTag(v11, 'DHSP');
    v11 = 0LL;
  }
  v6 = 0LL;
  v9 = 8;
  result = HalGetEnvironmentVariableEx(
             L"UncorrectedBadMemoryPage",
             (__int64)&WheapHardwareErrorGuid,
             (__int64)&v6,
             &v9,
             0LL);
  if ( v9 && (int)result >= 0 )
  {
    if ( WheapPolicyBadPageListLocation == 1 )
    {
      result = WheaPersistBadPageToBcd(v6);
    }
    else
    {
      if ( WheapPolicyBadPageListLocation != 2 )
      {
        return HalSetEnvironmentVariableEx(L"UncorrectedBadMemoryPage", (__int64)&WheapHardwareErrorGuid, 0LL, 0, 7);
      }
      result = WheaPersistBadPageToRegistry(v6);
    }
    if ( (int)result < 0 )
    {
      return result;
    }
    return HalSetEnvironmentVariableEx(L"UncorrectedBadMemoryPage", (__int64)&WheapHardwareErrorGuid, 0LL, 0, 7);
  }
  return result;
}
