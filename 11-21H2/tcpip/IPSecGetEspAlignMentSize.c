/*
 * XREFs of IPSecGetEspAlignMentSize @ 0x1C0259C14
 * Callers:
 *     IPSecGetSessionContextInformationFromSa @ 0x1C024D928 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C024DA0C (IPSecGetSessionInformationFromSa.c)
 *     IPSecValidateEspInboundOnInit @ 0x1C0259EA4 (IPSecValidateEspInboundOnInit.c)
 * Callees:
 *     IPSecIsOperationAesGcm @ 0x1C0261064 (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPSecGetEspAlignMentSize(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  if ( !a1 )
    return 4LL;
  if ( (unsigned int)IPSecIsOperationAesGcm(0LL, a1) )
    return 4LL;
  result = (unsigned __int8)byte_1C02132C9[48 * *(unsigned __int8 *)(v1 + 1)];
  if ( (unsigned int)result < 4 )
    return 4LL;
  return result;
}
