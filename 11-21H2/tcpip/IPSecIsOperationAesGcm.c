/*
 * XREFs of IPSecIsOperationAesGcm @ 0x1C0261064
 * Callers:
 *     IPSecGetEspAlignMentSize @ 0x1C0259C14 (IPSecGetEspAlignMentSize.c)
 *     IPSecCompleteConf @ 0x1C0260B94 (IPSecCompleteConf.c)
 *     IPSecGenerateIV @ 0x1C0260C98 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C0260D90 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C0260F44 (IPSecInitConf.c)
 *     IPSecProcessConf @ 0x1C0261104 (IPSecProcessConf.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C0261218 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPsecValidateAuthInfo @ 0x1C0265208 (IPsecValidateAuthInfo.c)
 *     IPSecFillAuthInfoV2 @ 0x1C0266834 (IPSecFillAuthInfoV2.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsOperationAesGcm(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // al

  if ( a2 )
    v2 = *(_BYTE *)(a2 + 1) - 6;
  else
    v2 = *(_BYTE *)(a1 + 1) - 3;
  return v2 <= 2u;
}
