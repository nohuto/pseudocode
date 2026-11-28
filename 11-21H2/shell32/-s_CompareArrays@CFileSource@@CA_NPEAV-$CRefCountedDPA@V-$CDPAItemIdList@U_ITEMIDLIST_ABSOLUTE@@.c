/*
 * XREFs of ?s_CompareArrays@CFileSource@@CA_NPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@0@Z @ 0x1805EDD54
 * Callers:
 *     ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z @ 0x1805ED214 (-IsEqual@CFileSource@@QEAA_NPEAV1@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?s_CompareItems@CFileSource@@CA_NPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1805EDDF0 (-s_CompareItems@CFileSource@@CA_NPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 */

bool __fastcall CFileSource::s_CompareArrays(HDPA *a1, HDPA *a2)
{
  bool result; // al
  unsigned int v5; // esi
  int v6; // ecx
  unsigned int v7; // ebp
  const struct _ITEMIDLIST_ABSOLUTE *Ptr; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rax

  if ( a1 == a2 )
    return 1;
  if ( *a1 )
    v5 = *(_DWORD *)*a1;
  else
    v5 = 0;
  if ( *a2 )
    v6 = *(_DWORD *)*a2;
  else
    v6 = 0;
  if ( v5 != v6 )
    return 0;
  result = 1;
  v7 = 0;
  do
  {
    if ( v7 >= v5 )
      break;
    Ptr = (const struct _ITEMIDLIST_ABSOLUTE *)DPA_GetPtr(*a2, v7);
    v9 = (const struct _ITEMIDLIST_ABSOLUTE *)DPA_GetPtr(*a1, v7);
    result = CFileSource::s_CompareItems(v9, Ptr);
    ++v7;
  }
  while ( result );
  return result;
}
