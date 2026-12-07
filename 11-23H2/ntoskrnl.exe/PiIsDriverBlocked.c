/*
 * XREFs of PiIsDriverBlocked
 * Callers:
 *     PiLookupInDDB
 * Callees:
 *     __security_check_cookie
 *     KeIsKernelCetEnabled
 *     PiIsHVCIEnabled
 *     PiNotifyCiDriverBlocked
 *     PiUpdateDriverDBCache
 *     PnpLogEvent
 *     PnpTraceDriverBlocked
 *     RtlInitUnicodeString
 *     RtlIsProcessorFeaturePresent
 *     SdbGetDatabaseMatch
 *     SdbQueryDataEx
 *     SdbReadEntryInformation
 *     wcsrchr
 */

__int64 __fastcall PiIsDriverBlocked(__int64 a1, __int64 a2, void *a3, unsigned int a4, __int128 *a5)
{
  const WCHAR *v6; // rdx
  unsigned int DatabaseMatch; // eax
  __int64 v9; // r8
  unsigned int v10; // r13d
  unsigned int v11; // ebx
  char v13; // di
  bool IsHVCIEnabled; // al
  wchar_t *v15; // rax
  const WCHAR *v16; // rdi
  int v17; // edx
  __int64 v18; // [rsp+30h] [rbp-61h]
  unsigned int v19; // [rsp+40h] [rbp-51h] BYREF
  int v20; // [rsp+44h] [rbp-4Dh] BYREF
  int v21; // [rsp+48h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-41h] BYREF
  void *v23; // [rsp+60h] [rbp-31h]
  __int128 v24[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v25; // [rsp+88h] [rbp-9h]

  v19 = 0;
  v25 = 0LL;
  v6 = *(const WCHAR **)(a2 + 8);
  v23 = a3;
  memset(v24, 0, sizeof(v24));
  DatabaseMatch = SdbGetDatabaseMatch(a1, v6, (__int64)a3, (const wchar_t *)a3, (const wchar_t *)a4);
  v10 = DatabaseMatch;
  if ( !DatabaseMatch )
  {
    v11 = 0;
LABEL_3:
    PiUpdateDriverDBCache(a2, v23, v9, v11, v24);
    if ( v11 + 1073740949 <= 1 )
    {
      if ( a5 )
      {
        v17 = v19;
        *a5 = v24[0];
        if ( (v17 & 0x30) != 0 )
        {
          PiNotifyCiDriverBlocked(a5, v17, (const void **)a2);
        }
      }
    }
    return v11;
  }
  v20 = 4;
  v21 = 4;
  if ( (unsigned int)SdbQueryDataEx(a1, DatabaseMatch, v9, &v21, &v19, (__int64)&v20, v18) )
  {
    goto LABEL_26;
  }
  v13 = v19;
  v11 = 0;
  if ( (v19 & 0x20) != 0 )
  {
    v11 = KeIsKernelCetEnabled() ? 0xC000036B : 0;
  }
  else if ( (v19 & 0x10) != 0 )
  {
    IsHVCIEnabled = PiIsHVCIEnabled();
    v13 = v19;
    if ( IsHVCIEnabled )
    {
      v11 = -1073740949;
    }
  }
  else if ( (v19 & 4) == 0 || RtlIsProcessorFeaturePresent(9u) )
  {
    v11 = ((v13 & 1) != 0) - 1073740949;
  }
  if ( (v13 & 8) != 0
    && (PnpSetupInProgress || PnpSetupOOBEInProgress || PnpSetupUpgradeInProgress || PnpSetupRollbackActiveInProgress) )
  {
LABEL_26:
    v11 = -1073740949;
  }
  if ( !(unsigned int)SdbReadEntryInformation(a1, v10, (__int64)v24) && (PiLoggedErrorEventsMask & 0x100) == 0 )
  {
    PiLoggedErrorEventsMask |= 0x100u;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"READ DRIVER ID FAILED");
    PnpLogEvent((const void **)&DestinationString, 0LL, -1073740947, 0LL, 0);
  }
  if ( v11 == -1073740949 || v11 == -1073740948 )
  {
    v15 = wcsrchr(*(const wchar_t **)(a2 + 8), 0x5Cu);
    v16 = v15 ? v15 + 1 : *(const WCHAR **)(a2 + 8);
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, v16);
    PnpLogEvent((const void **)&DestinationString, 0LL, v11, v24, 0x10u);
    PnpTraceDriverBlocked((__int64)v16, (__int64)v24, v19, v11);
    if ( v11 == -1073740949 )
    {
      goto LABEL_3;
    }
  }
  if ( v11 == -1073740948 || !v11 )
  {
    goto LABEL_3;
  }
  return v11;
}
