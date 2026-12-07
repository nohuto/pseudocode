/*
 * XREFs of ?AppendPtr@?$CDPA_Base@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAJPEAVCAce@@PEAH@Z
 * Callers:
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z
 * Callees:
 *     DPA_InsertPtr
 */

__int64 __fastcall CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::AppendPtr(HDPA *a1, void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DPA_InsertPtr(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
  {
    return 0;
  }
  return v3;
}
