/*
 * XREFs of IPSecIsOperationAesGcm
 * Callers:
 *     IPSecCompleteConf
 *     IPSecFillAuthInfoV2
 *     IPSecGenerateIV
 *     IPSecGetEspAlignMentSize
 *     IPSecInitAuth
 *     IPSecInitConf
 *     IPSecProcessConf
 *     IPSecSetupCryptoInfoOnSAConfInfo
 *     IPsecValidateAuthInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOperationAesGcm(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  char v4; // cl

  v2 = 0;
  if ( a2 )
  {
    if ( (unsigned __int8)(*(_BYTE *)(a2 + 1) - 6) > 2u )
    {
      return 0LL;
    }
  }
  else
  {
    v4 = *(_BYTE *)(a1 + 1);
    if ( (unsigned __int8)(v4 - 3) > 1u )
    {
      LOBYTE(v2) = v4 == 5;
      return v2;
    }
  }
  return 1LL;
}
