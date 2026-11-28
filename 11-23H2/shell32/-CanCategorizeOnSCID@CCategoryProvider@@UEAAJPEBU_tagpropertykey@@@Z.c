/*
 * XREFs of ?CanCategorizeOnSCID@CCategoryProvider@@UEAAJPEBU_tagpropertykey@@@Z @ 0x1802D7C40
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall CCategoryProvider::CanCategorizeOnSCID(CCategoryProvider *this, const struct _tagpropertykey *a2)
{
  struct _DSA *v2; // rax
  int v5; // ebx
  const GUID *ItemPtr; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( !v2 )
    return 0LL;
  v5 = 0;
  if ( *(int *)v2 <= 0 )
    return 0LL;
  while ( 1 )
  {
    ItemPtr = (const GUID *)DSA_GetItemPtr(v2, v5);
    if ( ItemPtr[1].Data1 == a2->pid )
    {
      if ( IsEqualGUID(ItemPtr, &a2->fmtid) )
        break;
    }
    v2 = (struct _DSA *)*((_QWORD *)this + 11);
    if ( ++v5 >= *(_DWORD *)v2 )
      return 0LL;
  }
  return 1LL;
}
