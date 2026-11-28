/*
 * XREFs of IPSecGetEspAlignMentSize @ 0x1C026423C
 * Callers:
 *     IPSecGetSessionContextInformationFromSa @ 0x1C0257EF0 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromEspAuthAndConfInfo @ 0x1C0257FD4 (IPSecGetSessionInformationFromEspAuthAndConfInfo.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02580AC (IPSecGetSessionInformationFromSa.c)
 *     IPSecValidateEspInboundOnInit @ 0x1C02644A8 (IPSecValidateEspInboundOnInit.c)
 * Callees:
 *     IPSecIsOperationAesGcm @ 0x1C0256760 (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPSecGetEspAlignMentSize(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  if ( !a1 )
    return 4LL;
  if ( (unsigned int)IPSecIsOperationAesGcm(0LL, a1) )
    return 4LL;
  result = (unsigned __int8)byte_1C021C1F9[48 * *(unsigned __int8 *)(v1 + 1)];
  if ( (unsigned int)result < 4 )
    return 4LL;
  return result;
}
