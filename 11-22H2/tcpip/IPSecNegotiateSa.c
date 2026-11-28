/*
 * XREFs of IPSecNegotiateSa @ 0x1C026A064
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C01AAC24 (IPSecResponderNegotiateSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C0269EC8 (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     WfpTraceEnterFunction @ 0x1C00DE7BE (WfpTraceEnterFunction.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C025BE2C (IPSecCreateLarvalInboundSa.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C02666C0 (IPSecLookupInboundSaBySPI.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x1C02710E4 (IPSecGenerateUniqueRandomSPI.c)
 */

__int64 __fastcall IPSecNegotiateSa(__int64 a1, int *a2, __int64 *a3, __int64 a4, __int64 *a5)
{
  __int64 v9; // rdi
  __int64 v10; // rcx
  int v11; // r8d
  __int64 UniqueRandomSPI; // rbx
  _LIST_ENTRY **v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecNegotiateSa");
  do
    v9 = (unsigned int)_InterlockedIncrement(&dword_1C021CA58);
  while ( (unsigned int)v9 < 5 );
  if ( *a2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_b6e085dfd7e6317491505de5c3826f13_Traceguids,
        *a2);
    }
    v10 = (unsigned int)*a2;
    if ( (unsigned int)v10 < 0x100 )
    {
      v11 = -1073741811;
LABEL_10:
      UniqueRandomSPI = WfpReportAppErrorAsNtStatus(v10, (int)"IPSecNegotiateSa", v11);
      goto LABEL_11;
    }
    IPSecLookupInboundSaBySPI(v10, &v14);
    if ( v14 )
    {
      v11 = -1073741270;
      goto LABEL_10;
    }
  }
  else
  {
    UniqueRandomSPI = IPSecGenerateUniqueRandomSPI(a2);
    if ( UniqueRandomSPI )
      goto LABEL_11;
  }
  UniqueRandomSPI = IPSecCreateLarvalInboundSa(a1, *a2, v9, a4, a5);
  if ( !UniqueRandomSPI )
  {
    *a3 = v9;
    return UniqueRandomSPI;
  }
LABEL_11:
  if ( UniqueRandomSPI )
    WfpReportErrorIPSec(UniqueRandomSPI, "IPSecNegotiateSa", 426LL);
  return UniqueRandomSPI;
}
