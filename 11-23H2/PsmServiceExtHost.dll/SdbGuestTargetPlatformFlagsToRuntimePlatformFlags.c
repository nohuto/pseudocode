/*
 * XREFs of SdbGuestTargetPlatformFlagsToRuntimePlatformFlags
 * Callers:
 *     SdbResolveDatabaseEx
 * Callees:
 *     AslEnvGetProcessWowInfo
 *     AslLogCallPrintf
 *     SdbGuestHostArchsToRuntimePlatformFlag
 */

__int64 __fastcall SdbGuestTargetPlatformFlagsToRuntimePlatformFlags(int a1)
{
  unsigned int v1; // edi
  int ProcessWowInfo; // eax
  __int16 v3; // si
  unsigned __int64 i; // rbx
  __int16 v5; // cx
  unsigned __int64 v6; // rax
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  v1 = 0;
  ProcessWowInfo = AslEnvGetProcessWowInfo(&v8, 0LL);
  if ( ProcessWowInfo >= 0 )
  {
    v3 = v8;
    for ( i = 0LL; i < 15; i += 3LL )
    {
      if ( (dword_1800C82B8[i + 32] & 0x1F) != 0 )
      {
        v5 = dword_1800C82B8[i + 31];
        v6 = 0LL;
        while ( *(_WORD *)((char *)&unk_1800DB470 + v6) != v3 || *(_WORD *)((char *)&unk_1800DB472 + v6) != v5 )
        {
          v6 += 16LL;
          if ( v6 >= 0x80 )
          {
            goto LABEL_11;
          }
        }
        v1 |= SdbGuestHostArchsToRuntimePlatformFlag(v5, (__int16 *)&v8);
      }
LABEL_11:
      ;
    }
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbGuestTargetPlatformFlagsToRuntimePlatformFlags",
      331LL,
      (__int64)"AslEnvGetProcessWowInfo failed to determine processor info [%x]",
      ProcessWowInfo);
  }
  return v1;
}
