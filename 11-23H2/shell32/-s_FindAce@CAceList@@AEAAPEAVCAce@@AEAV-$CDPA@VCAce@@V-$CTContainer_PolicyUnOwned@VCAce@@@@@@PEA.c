/*
 * XREFs of ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x1800D3E1C
 * Callers:
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x180082C78 (-_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z.c)
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z @ 0x1802F1AE0 (-SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x1802F22F4 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 * Callees:
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x180083268 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 */

PSID *__fastcall CAceList::s_FindAce(__int64 a1, HDPA *a2, void *a3, char a4, struct CAce *a5)
{
  HDPA v5; // rax
  __int64 v6; // rbx
  int v10; // edi
  int i; // ebp
  PSID *Ptr; // rax
  PSID *v13; // rsi
  BOOL v14; // eax

  v5 = *a2;
  v6 = 0LL;
  if ( *a2 )
  {
    v10 = *(_DWORD *)v5;
    for ( i = 0; i < v10; ++i )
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
