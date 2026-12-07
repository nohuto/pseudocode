/*
 * XREFs of IPSecGetEspAlignMentSize
 * Callers:
 *     IPSecGetSessionContextInformationFromSa
 *     IPSecGetSessionInformationFromEspAuthAndConfInfo
 *     IPSecGetSessionInformationFromSa
 *     IPSecValidateEspInboundOnInit
 * Callees:
 *     IPSecIsOperationAesGcm
 */

__int64 __fastcall IPSecGetEspAlignMentSize(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  if ( !a1 )
  {
    return 4LL;
  }
  if ( (unsigned int)IPSecIsOperationAesGcm(0LL, a1) )
  {
    return 4LL;
  }
  result = (unsigned __int8)byte_1C021D1F9[48 * *(unsigned __int8 *)(v1 + 1)];
  if ( (unsigned int)result < 4 )
  {
    return 4LL;
  }
  return result;
}
