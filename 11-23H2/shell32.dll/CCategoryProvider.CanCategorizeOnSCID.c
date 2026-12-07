/*
 * XREFs of ?CanCategorizeOnSCID@CCategoryProvider@@UEAAJPEBU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr
 *     IsEqualGUID
 */

__int64 __fastcall CCategoryProvider::CanCategorizeOnSCID(CCategoryProvider *this, struct _tagpropertykey *a2)
{
  struct _DSA *v2; // rax
  int v5; // ebx
  _DWORD *ItemPtr; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( !v2 )
  {
    return 0LL;
  }
  v5 = 0;
  if ( *(int *)v2 <= 0 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    ItemPtr = DSA_GetItemPtr(v2, v5);
    if ( ItemPtr[4] == a2->pid && IsEqualGUID(ItemPtr, a2) )
    {
      break;
    }
    v2 = (struct _DSA *)*((_QWORD *)this + 11);
    if ( ++v5 >= *(_DWORD *)v2 )
    {
      return 0LL;
    }
  }
  return 1LL;
}
