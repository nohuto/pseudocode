/*
 * XREFs of ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x1802A3550
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x18009B93C (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 * Callees:
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x1800D9C80 (-s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PEA.c)
 *     ?AppendPtr@?$CDPA_Base@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAJPEAVCAce@@PEAH@Z @ 0x1802A16F4 (-AppendPtr@-$CDPA_Base@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAJPEAVCAce@@PEAH@Z.c)
 */

__int64 __fastcall CAceList::_AddExplicitAceToDpa(__int64 a1, HDPA *a2, struct CAce *a3)
{
  PSID *Ace; // rax

  Ace = CAceList::s_FindAce(a1, a2, 0LL, 255, a3);
  if ( !Ace )
    return CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::AppendPtr(a2, a3);
  if ( a3 )
    *((_DWORD *)Ace + 1) |= *((_DWORD *)a3 + 1);
  return 1LL;
}
