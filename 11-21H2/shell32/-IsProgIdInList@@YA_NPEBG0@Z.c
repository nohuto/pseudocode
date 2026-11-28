/*
 * XREFs of ?IsProgIdInList@@YA_NPEBG0@Z @ 0x1802EA4B4
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1802E8100 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x180467CB0 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsProgIdInList(PCWSTR pszSrch, PCWSTR pszFirst)
{
  bool v4; // bl
  const WCHAR *v5; // rax
  const WCHAR *v6; // r8
  __int64 v7; // rax

  v4 = 0;
  v5 = StrStrIW(pszFirst, pszSrch);
  v6 = v5;
  if ( v5 )
  {
    if ( v5 == pszFirst || (v4 = *(v5 - 1) == 59) )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( pszSrch[v7] );
      if ( v6[v7] == 59 )
        return 1;
      v4 = 0;
      if ( !v6[v7] )
        return 1;
    }
  }
  return v4;
}
