/*
 * XREFs of RtlGuardCheckLongJumpTarget
 * Callers:
 *     RtlGuardRestoreContext
 * Callees:
 *     bsearch_s
 *     LdrImageDirectoryEntryToLoadConfig
 *     RtlFailFast2
 *     RtlpControlFlowGuardEnforced
 *     RtlPcToFileHeader
 */

NTSTATUS RtlGuardCheckLongJumpTarget(PVOID PcValue, BOOL IsFastFail, PBOOL IsLongJumpTarget)
{
  _DWORD *Config; // rax
  rsize_t v5; // r8
  int Key; // [rsp+48h] [rbp+10h] BYREF
  PVOID BaseOfImage; // [rsp+50h] [rbp+18h] BYREF

  Key = 0;
  BaseOfImage = 0LL;
  if ( (unsigned int)RtlpControlFlowGuardEnforced() )
  {
    RtlPcToFileHeader(PcValue, &BaseOfImage);
    if ( !BaseOfImage
      || (Config = LdrImageDirectoryEntryToLoadConfig(BaseOfImage)) != 0LL
      && *Config >= 0xC0u
      && (Config[36] & 0x10000) != 0
      && ((Key = (_DWORD)PcValue - (_DWORD)BaseOfImage, (v5 = *((_QWORD *)Config + 23)) == 0)
       || !bsearch_s(
             &Key,
             *((const void **)Config + 22),
             v5,
             (unsigned int)((Config[36] >> 28) + 4),
             RtlpTargetCompare,
             0LL)) )
    {
      RtlFailFast2(0x26u, (__int64)PcValue);
    }
  }
  return 0;
}
