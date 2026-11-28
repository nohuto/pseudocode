/*
 * XREFs of IPSecIsOperationAesGcm @ 0x1C0257760
 * Callers:
 *     IPSecGetEspAlignMentSize @ 0x1C026526C (IPSecGetEspAlignMentSize.c)
 *     IPSecCompleteConf @ 0x1C026BD98 (IPSecCompleteConf.c)
 *     IPSecGenerateIV @ 0x1C026BEA8 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C026BF8C (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C026C148 (IPSecInitConf.c)
 *     IPSecProcessConf @ 0x1C026C2E8 (IPSecProcessConf.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C026C410 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPsecValidateAuthInfo @ 0x1C0270498 (IPsecValidateAuthInfo.c)
 *     IPSecFillAuthInfoV2 @ 0x1C0271A98 (IPSecFillAuthInfoV2.c)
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
      return 0LL;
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
