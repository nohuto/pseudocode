/*
 * XREFs of ?GetCategoryForSCID@CCategoryProvider@@UEAAJPEBU_tagpropertykey@@PEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr
 *     IsEqualGUID
 */

__int64 __fastcall CCategoryProvider::GetCategoryForSCID(
        CCategoryProvider *this,
        struct _tagpropertykey *a2,
        struct _GUID *a3)
{
  int *v3; // rax
  unsigned int v7; // ebx
  int v8; // esi
  int v9; // edi
  _DWORD *ItemPtr; // r8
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
          ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 5), v9);
          if ( ItemPtr[8] == a2->pid && IsEqualGUID((_QWORD *)ItemPtr + 2, a2) )
          {
            break;
          }
          if ( ++v9 >= v8 )
          {
            return v7;
          }
        }
        v7 = 0;
        *a3 = *v11;
      }
    }
  }
  return v7;
}
