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
  unsigned __int64 j; // rax
  __int16 v8; // [rsp+50h] [rbp+8h] BYREF
  __int16 v9; // [rsp+52h] [rbp+Ah]

  v9 = HIWORD(a1);
  v8 = 0;
  v1 = 0;
  ProcessWowInfo = AslEnvGetProcessWowInfo(&v8, 0LL);
  if ( ProcessWowInfo >= 0 )
  {
    v3 = v8;
    for ( i = 0LL; i < 15; i += 3LL )
    {
      if ( (byte_1800C9ED8[i * 4] & 0x1F) != 0 )
      {
        v5 = dword_1800C9E50[i + 33];
        for ( j = 0LL; j < 0x80; j += 16LL )
        {
          if ( *(_WORD *)((char *)&unk_1800E94A0 + j) == v3 && *(_WORD *)((char *)&unk_1800E94A2 + j) == v5 )
          {
            v1 |= SdbGuestHostArchsToRuntimePlatformFlag(v5, &v8);
            break;
          }
        }
      }
    }
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbGuestTargetPlatformFlagsToRuntimePlatformFlags",
      325LL,
      (__int64)"AslEnvGetProcessWowInfo failed to determine processor info [%x]",
      ProcessWowInfo);
  }
  return v1;
}
