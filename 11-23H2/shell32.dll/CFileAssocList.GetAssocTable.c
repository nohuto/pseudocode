/*
 * XREFs of ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsLink@CFileAssocList@@AEAAHXZ
 */

const unsigned int *__fastcall CFileAssocList::GetAssocTable(
        CFileAssocList *this,
        unsigned int *a2,
        const struct _GUID *a3)
{
  void *v5; // rcx

  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    v5 = &unk_1807739B0;
    *a2 = 5;
  }
  else if ( (unsigned int)CFileAssocList::_IsLink(this, (__int64)a2, a3) )
  {
    v5 = &unk_1807739E0;
    if ( (*((_DWORD *)this + 24) & 4) == 0 )
    {
      v5 = &unk_1807739C8;
    }
    *a2 = 6 - ((*((_DWORD *)this + 24) & 4) != 0);
  }
  else
  {
    v5 = &unk_1807739F8;
    *a2 = 13;
  }
  return (const unsigned int *)v5;
}
