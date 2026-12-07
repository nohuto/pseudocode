/*
 * XREFs of IPSecNegotiateSa
 * Callers:
 *     IPSecInitiatorNegotiateSa
 *     IPSecResponderNegotiateSa
 * Callees:
 *     IPSecCreateLarvalInboundSa
 *     IPSecGenerateUniqueRandomSPI
 *     IPSecLookupInboundSaBySPI
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 *     WPP_SF_d
 */

__int64 __fastcall IPSecNegotiateSa(__int64 a1, int *a2, __int64 *a3, const GUID *a4, __int64 *a5)
{
  __int64 v9; // rdi
  __int64 v10; // rcx
  int v11; // r8d
  __int64 UniqueRandomSPI; // rbx
  _LIST_ENTRY **v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = 0LL;
  WfpTraceEnterFunction("IPSecNegotiateSa");
  do
  {
    v9 = (unsigned int)_InterlockedIncrement(&dword_1C021DA58);
  }
  while ( (unsigned int)v9 < 5 );
  if ( *a2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_b6e085dfd7e6317491505de5c3826f13_Traceguids, *a2);
    }
    v10 = (unsigned int)*a2;
    if ( (unsigned int)v10 < 0x100 )
    {
      v11 = -1073741811;
LABEL_10:
      UniqueRandomSPI = WfpReportAppErrorAsNtStatus(v10, "IPSecNegotiateSa", v11);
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
    UniqueRandomSPI = IPSecGenerateUniqueRandomSPI((unsigned int *)a2);
    if ( UniqueRandomSPI )
    {
      goto LABEL_11;
    }
  }
  UniqueRandomSPI = IPSecCreateLarvalInboundSa(a1, *a2, v9, a4, a5);
  if ( !UniqueRandomSPI )
  {
    *a3 = v9;
    return UniqueRandomSPI;
  }
LABEL_11:
  if ( UniqueRandomSPI )
  {
    WfpReportErrorIPSec(UniqueRandomSPI, "IPSecNegotiateSa", 426LL);
  }
  return UniqueRandomSPI;
}
