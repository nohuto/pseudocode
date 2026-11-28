/*
 * XREFs of ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x1800D9C80
 * Callers:
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x18009AC30 (-_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z.c)
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z @ 0x1802A2D2C (-SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x1802A3550 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x18009ADE4 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 */

PSID *__fastcall CAceList::s_FindAce(__int64 a1, HDPA *a2, void *a3, char a4, struct CAce *a5)
{
  HDPA v5; // rax
  __int64 v6; // rbx
  int v10; // ebp
  unsigned int i; // esi
  PSID *Ptr; // rax
  PSID *v13; // rdi
  BOOL v14; // eax

  v5 = *a2;
  v6 = 0LL;
  if ( *a2 )
  {
    v10 = *(_DWORD *)v5;
    for ( i = 0; (int)i < v10; ++i )
    {
      Ptr = (PSID *)DPA_GetPtr(*a2, i);
      v13 = Ptr;
      if ( a5 )
      {
        v14 = CAce::EqualAce((CAce *)Ptr, a5);
      }
      else
      {
        if ( *((_DWORD *)Ptr + 6) || a4 != -1 && *((_BYTE *)Ptr + 1) != a4 )
          continue;
        v14 = EqualSid(Ptr[1], a3);
      }
      if ( v14 )
        return v13;
    }
  }
  return (PSID *)v6;
}
