/*
 * XREFs of MiFlushGraphicsPtes
 * Callers:
 *     MiCommitExistingVad
 *     MiDecommitPages
 *     MiDeleteVaTail
 *     MiMapUserLargePages
 *     MiProtectAweRegion
 *     MiProtectPrivateMemory
 *     MiWriteAwePtes
 * Callees:
 *     KeInvalidateRangeAllCachesNoIpi
 */

void __fastcall MiFlushGraphicsPtes(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // r8
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( (MEMORY[0x48] & 0x300) == 0x100 )
  {
    _InterlockedOr(v4, 0);
  }
  else
  {
    v2 = a1 << 25 >> 16;
    if ( v2 < 0xFFFFF68000000000uLL || v2 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v3 = a2 / (unsigned int)(1 << MEMORY[0x48]);
      if ( a2 % (unsigned int)(1 << MEMORY[0x48]) )
      {
        LODWORD(v3) = v3 + 1;
      }
    }
    else
    {
      LODWORD(v3) = a2 * (1 << (9 - MEMORY[0x48]));
    }
    KeInvalidateRangeAllCachesNoIpi(0LL, 8 * v3);
  }
}
