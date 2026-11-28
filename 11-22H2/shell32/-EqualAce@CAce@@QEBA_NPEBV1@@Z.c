/*
 * XREFs of ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x180088E68
 * Callers:
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x180088878 (-_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z.c)
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180088A18 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x1800D431C (-s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PEA.c)
 * Callees:
 *     memcmp_0 @ 0x180168BBC (memcmp_0.c)
 */

bool __fastcall CAce::EqualAce(CAce *this, const struct CAce *a2)
{
  bool v4; // cl

  v4 = 0;
  if ( a2 && *((int *)a2 + 7) < 0 && *((int *)this + 7) < 0 )
  {
    v4 = EqualSid(*((PSID *)a2 + 1), *((PSID *)this + 1))
      && *((_DWORD *)a2 + 7) == *((_DWORD *)this + 7)
      && *((_DWORD *)a2 + 1) == *((_DWORD *)this + 1)
      && *((_BYTE *)a2 + 1) == *((_BYTE *)this + 1)
      && *(_BYTE *)a2 == *(_BYTE *)this
      && *((_DWORD *)a2 + 6) == *((_DWORD *)this + 6);
    if ( *((_QWORD *)this + 2) != 0LL && v4 )
      return memcmp_0(*((const void **)this + 2), *((const void **)a2 + 2), *((unsigned int *)this + 6)) == 0;
  }
  return v4;
}
