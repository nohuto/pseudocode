/*
 * XREFs of IPSecNsCreateTCPUDPEntry @ 0x1C0264D08
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x1C0264778 (IPSecCreateNsConnentryInbound.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecLookupInboundHostConnectionEntry @ 0x1C026492C (IPSecLookupInboundHostConnectionEntry.c)
 */

__int64 __fastcall IPSecNsCreateTCPUDPEntry(__int64 a1)
{
  __int64 v1; // rbx
  __int16 v3; // di
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // r10d
  int v7; // r9d

  v1 = 0LL;
  if ( word_1C0223188 == -2 )
    v3 = 6000;
  else
    v3 = word_1C0223188 + 1;
  *(_WORD *)(a1 + 68) = *(_WORD *)(a1 + 66);
  do
  {
    if ( !IPSecLookupInboundHostConnectionEntry(a1) )
    {
      v6 = *(unsigned __int16 *)(a1 + 66);
      v7 = *(unsigned __int16 *)(a1 + 68);
      *(_DWORD *)(a1 + 136) = v7 + ((unsigned int)~v6 >> 16) + (unsigned __int16)~*(_WORD *)(a1 + 66);
      *(_DWORD *)(a1 + 140) = v6 + 0xFFFF + (unsigned __int16)~(_WORD)v7;
      return v1;
    }
    v4 = (unsigned __int16)word_1C0223188;
    *(_WORD *)(a1 + 68) = word_1C0223188;
    word_1C0223188 = v4 - 1;
    if ( (unsigned __int16)(v4 - 1) < 0x1770u )
      word_1C0223188 = -2;
  }
  while ( v3 != (_WORD)v4 );
  v5 = WfpReportAppErrorAsNtStatus(v4, (int)"IPSecNsCreateTCPUDPEntry", -1073741823);
  v1 = v5;
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecNsCreateTCPUDPEntry", 954LL);
  return v1;
}
