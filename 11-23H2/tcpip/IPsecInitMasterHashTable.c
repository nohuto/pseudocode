/*
 * XREFs of IPsecInitMasterHashTable @ 0x1C0256AFC
 * Callers:
 *     IPSecInitAllModules @ 0x1C02568A0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpHashtableCreateEx @ 0x1C00C3BC8 (WfpHashtableCreateEx.c)
 *     WfpCreateFastRWLock @ 0x1C00C3C20 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     WfpHashtableDestroy @ 0x1C017D23C (WfpHashtableDestroy.c)
 */

__int64 __fastcall IPsecInitMasterHashTable(_DWORD *a1)
{
  unsigned int v2; // edx
  ULONG v3; // ecx
  __int64 FastRWLock; // rbx

  v2 = 6;
  do
  {
    v3 = gIPsecNumHashEntryBits + 1;
    v2 >>= 1;
    ++gIPsecNumHashEntryBits;
    gIPsecHashEntryBitMask = (2 * gIPsecHashEntryBitMask) | 1;
  }
  while ( v2 );
  FastRWLock = WfpHashtableCreateEx(v3, &gIPsecMasterHashTable);
  if ( FastRWLock )
    goto LABEL_8;
  FastRWLock = WfpCreateFastRWLock(&gIPsecHashtableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gIPsecMasterHashTable, 0LL);
LABEL_8:
    WfpReportErrorIPSec(FastRWLock, "IPsecInitMasterHashTable", 93LL);
    return FastRWLock;
  }
  *a1 = 1;
  return FastRWLock;
}
