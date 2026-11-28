/*
 * XREFs of ?Next@CEnumCategoryGUID@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x1802DA520
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CEnumCategoryGUID::Next(
        CEnumCategoryGUID *this,
        unsigned int a2,
        struct _GUID *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int i; // edi
  struct _DSA *v11; // rcx
  int v12; // edx
  const GUID *ItemPtr; // rax
  struct _GUID *v14; // r8
  __int64 v15; // rcx

  v4 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  else if ( a2 != 1 )
  {
    return 2147942487LL;
  }
  if ( !*((_QWORD *)this + 2) )
    return 1LL;
  for ( i = 0; i < a2; ++*((_DWORD *)this + 6) )
  {
    v11 = (struct _DSA *)*((_QWORD *)this + 2);
    v12 = *((_DWORD *)this + 6);
    if ( v12 >= *(_DWORD *)v11 )
      break;
    ItemPtr = (const GUID *)DSA_GetItemPtr(v11, v12);
    if ( IsEqualGUID(ItemPtr + 1, &GUID_NULL) )
    {
      v15 = i++;
      a3[v15] = *v14;
    }
  }
  if ( a4 )
    *a4 = i;
  LOBYTE(v4) = i != a2;
  return v4;
}
