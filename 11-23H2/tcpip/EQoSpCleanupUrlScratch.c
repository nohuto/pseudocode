/*
 * XREFs of EQoSpCleanupUrlScratch @ 0x1C024E5A8
 * Callers:
 *     EQoSpCleanupScratchTable @ 0x1C024E474 (EQoSpCleanupScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C024EA58 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     EQoSPolicyFreeCookedUrl @ 0x1C01754F0 (EQoSPolicyFreeCookedUrl.c)
 *     EQoSDissociateQoSProfile @ 0x1C017BA14 (EQoSDissociateQoSProfile.c)
 */

void __fastcall EQoSpCleanupUrlScratch(_QWORD *P)
{
  void *v2; // rcx
  _QWORD *v3; // rcx

  v2 = (void *)P[3];
  if ( v2 )
    ExFreePoolWithTag(v2, 0x73505145u);
  v3 = (_QWORD *)P[13];
  if ( v3 )
    EQoSDissociateQoSProfile(v3);
  EQoSPolicyFreeCookedUrl((__int64)(P + 4));
  ExFreePoolWithTag(P, 0x73505145u);
}
