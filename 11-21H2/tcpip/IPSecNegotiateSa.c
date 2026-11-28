/*
 * XREFs of IPSecNegotiateSa @ 0x1C025FEA0
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C019D5D0 (IPSecResponderNegotiateSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C025FD24 (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C016F144 (WfpTraceEnterFunction.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C0251808 (IPSecCreateLarvalInboundSa.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C025C078 (IPSecLookupInboundSaBySPI.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x1C0266EC8 (IPSecGenerateUniqueRandomSPI.c)
 */

__int64 __fastcall IPSecNegotiateSa(__int64 a1, int *a2, __int64 *a3, __int64 a4, __int64 *a5)
{
  __int64 v9; // rdi
  unsigned int v10; // r9d
  __int64 v11; // rcx
  int v12; // r8d
  __int64 UniqueRandomSPI; // rbx
  _LIST_ENTRY **v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = 0LL;
  WfpTraceEnterFunction("IPSecNegotiateSa");
  do
    v9 = (unsigned int)_InterlockedIncrement(&dword_1C0213B54);
  while ( (unsigned int)v9 < 5 );
  v10 = *a2;
  if ( !*a2 )
  {
    UniqueRandomSPI = IPSecGenerateUniqueRandomSPI(a2);
    if ( UniqueRandomSPI )
      goto LABEL_13;
    goto LABEL_16;
  }
  v11 = v10;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_b6e085dfd7e6317491505de5c3826f13_Traceguids, v10);
    v11 = (unsigned int)*a2;
  }
  if ( (unsigned int)v11 < 0x100 )
  {
    v12 = -1073741811;
    goto LABEL_12;
  }
  IPSecLookupInboundSaBySPI(v11, &v15);
  if ( !v15 )
  {
LABEL_16:
    UniqueRandomSPI = IPSecCreateLarvalInboundSa(a1, *a2, v9, a4, a5);
    if ( !UniqueRandomSPI )
    {
      *a3 = v9;
      return UniqueRandomSPI;
    }
    goto LABEL_13;
  }
  v12 = -1073741270;
LABEL_12:
  UniqueRandomSPI = WfpReportAppErrorAsNtStatus(v11, (int)"IPSecNegotiateSa", v12);
  if ( UniqueRandomSPI )
LABEL_13:
    WfpReportErrorIPSec(UniqueRandomSPI, "IPSecNegotiateSa");
  return UniqueRandomSPI;
}
