/*
 * XREFs of IPSecGenerateUniqueRandomSPI
 * Callers:
 *     IPSecNegotiateSa
 * Callees:
 *     IPSecGenerateRandomMaterial
 *     IPSecLookupInboundSaBySPI
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WPP_SF_
 */

__int64 __fastcall IPSecGenerateUniqueRandomSPI(unsigned int *a1)
{
  unsigned int v2; // edi
  __int64 RandomMaterial; // rax
  __int64 v4; // rbx
  unsigned int v5; // r8d
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  _LIST_ENTRY **v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0;
  v2 = 0;
  RandomMaterial = IPSecGenerateRandomMaterial((PUCHAR)&v8, 4u);
  v4 = RandomMaterial;
  if ( RandomMaterial )
  {
    WfpReportErrorIPSec(RandomMaterial, "IPSecGenerateRandomSPI", 54LL);
LABEL_11:
    WfpReportErrorIPSec(v4, "IPSecGenerateUniqueRandomSPI", 105LL);
    return v4;
  }
  v5 = (257 * ((unsigned int)((2147483777u * (unsigned __int64)v8) >> 32) >> 31) + v8 + 256) & 0xFFFFFFFE;
  v8 = v5;
  do
  {
    v9 = 0LL;
    ++v2;
    IPSecLookupInboundSaBySPI(v5, &v9);
    if ( !v9 )
    {
      *a1 = v8;
      return v4;
    }
    v5 = v8 + 2;
    v8 += 2;
  }
  while ( v2 < 0x32 );
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_ae03db089aa73d51afe3afba430cfb61_Traceguids);
  }
  v4 = WfpReportAppErrorAsNtStatus((__int64)v6, "IPSecGenerateUniqueRandomSPI", -1073741823);
  if ( v4 )
  {
    goto LABEL_11;
  }
  return v4;
}
