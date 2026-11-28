/*
 * XREFs of ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x1802F76E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x1802FB3A8 (-_IsLink@CFileAssocList@@AEAAHXZ.c)
 */

const unsigned int *__fastcall CFileAssocList::GetAssocTable(CFileAssocList *this, unsigned int *a2)
{
  void *v4; // rcx

  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    v4 = &unk_1806B25E8;
    *a2 = 5;
  }
  else if ( (unsigned int)CFileAssocList::_IsLink(this) )
  {
    v4 = &unk_1806B2618;
    if ( (*((_DWORD *)this + 24) & 4) == 0 )
      v4 = &unk_1806B2600;
    *a2 = 6 - ((*((_DWORD *)this + 24) & 4) != 0);
  }
  else
  {
    v4 = &unk_1806B2630;
    *a2 = 13;
  }
  return (const unsigned int *)v4;
}
