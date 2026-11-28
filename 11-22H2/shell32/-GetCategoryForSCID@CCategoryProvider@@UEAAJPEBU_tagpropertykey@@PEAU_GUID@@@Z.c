/*
 * XREFs of ?GetCategoryForSCID@CCategoryProvider@@UEAAJPEBU_tagpropertykey@@PEAU_GUID@@@Z @ 0x1802D9790
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CCategoryProvider::GetCategoryForSCID(
        CCategoryProvider *this,
        const struct _tagpropertykey *a2,
        struct _GUID *a3)
{
  int *v3; // rax
  unsigned int v7; // ebx
  int v8; // esi
  int v9; // edi
  const GUID *ItemPtr; // r8
  struct _GUID *v11; // r8

  v3 = (int *)*((_QWORD *)this + 5);
  v7 = 1;
  if ( v3 )
  {
    if ( a2 )
    {
      v8 = *v3;
      v9 = 0;
      if ( *v3 > 0 )
      {
        while ( 1 )
        {
          ItemPtr = (const GUID *)DSA_GetItemPtr(*((HDSA *)this + 5), v9);
          if ( ItemPtr[2].Data1 == a2->pid )
          {
            if ( IsEqualGUID(ItemPtr + 1, &a2->fmtid) )
              break;
          }
          if ( ++v9 >= v8 )
            return v7;
        }
        v7 = 0;
        *a3 = *v11;
      }
    }
  }
  return v7;
}
