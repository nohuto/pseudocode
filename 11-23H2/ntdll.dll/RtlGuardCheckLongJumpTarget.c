/*
 * XREFs of RtlGuardCheckLongJumpTarget
 * Callers:
 *     RtlGuardRestoreContext
 * Callees:
 *     bsearch_s
 *     LdrControlFlowGuardEnforced
 *     LdrImageDirectoryEntryToLoadConfig
 *     RtlFailFast2
 *     RtlpxLookupFunctionTable
 *     RtlQueryProtectedPolicy
 */

NTSTATUS RtlGuardCheckLongJumpTarget(PVOID PcValue, BOOL IsFastFail, PBOOL IsLongJumpTarget)
{
  bool v4; // bp
  char v6; // bl
  _DWORD *Config; // rax
  rsize_t v8; // r8
  unsigned __int64 PolicyValue; // [rsp+30h] [rbp-28h] BYREF
  PVOID BaseOfImage[4]; // [rsp+38h] [rbp-20h] BYREF
  int Key; // [rsp+78h] [rbp+20h] BYREF

  v4 = IsFastFail;
  if ( !LdrControlFlowGuardEnforced() )
  {
    if ( !IsLongJumpTarget )
    {
      return 0;
    }
    v6 = 1;
LABEL_15:
    *(_BYTE *)IsLongJumpTarget = v6;
    return 0;
  }
  v6 = 0;
  if ( (unsigned __int64)PcValue < *((_QWORD *)&xmmword_18019C530 + 1)
    || (unsigned __int64)PcValue >= *((_QWORD *)&xmmword_18019C530 + 1)
                                  + (unsigned __int64)(unsigned int)qword_18019C540 )
  {
    RtlpxLookupFunctionTable(PcValue, (__int64 *)BaseOfImage);
  }
  else
  {
    *(_OWORD *)BaseOfImage = xmmword_18019C530;
  }
  if ( BaseOfImage[1] )
  {
    Config = LdrImageDirectoryEntryToLoadConfig(BaseOfImage[1]);
    if ( !Config
      || *Config < 0xC0u
      || (Config[36] & 0x10000) == 0
      || (Key = (_DWORD)PcValue - LODWORD(BaseOfImage[1]), (v8 = *((_QWORD *)Config + 23)) != 0)
      && bsearch_s(
           &Key,
           *((const void **)Config + 22),
           v8,
           (unsigned int)((Config[36] >> 28) + 4),
           RtlpTargetCompare,
           0LL) )
    {
LABEL_10:
      v6 = 1;
      goto LABEL_11;
    }
  }
  else if ( RtlQueryProtectedPolicy((PGUID)&stru_18015ACF8, &PolicyValue) >= 0 && PolicyValue )
  {
    goto LABEL_10;
  }
  if ( !v4 )
  {
    RtlFailFast2(0x26u, (__int64)PcValue);
  }
LABEL_11:
  if ( IsLongJumpTarget )
  {
    goto LABEL_15;
  }
  return 0;
}
