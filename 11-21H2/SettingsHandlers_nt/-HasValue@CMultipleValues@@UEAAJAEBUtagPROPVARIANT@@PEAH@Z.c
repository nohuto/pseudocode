/*
 * XREFs of ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x1801EA1D0
 * Callers:
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1801E73E0 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x1801EAF00 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1801EB908 (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     DSA_GetItemPtr @ 0x1801F1EC0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CMultipleValues::HasValue(CMultipleValues *this, const struct tagPROPVARIANT *a2, int *a3)
{
  int v3; // ebx
  struct _DSA **v4; // rsi
  int v7; // edi
  struct _DSA *v8; // rcx
  int v9; // eax
  const PROPVARIANT *ItemPtr; // rax

  v3 = 0;
  v4 = (struct _DSA **)((char *)this + 56);
  if ( !*((_QWORD *)this + 7) )
    v3 = PropVariantToPropVariantDSA((PROPVARIANT *)((char *)this + 32));
  if ( v3 >= 0 )
  {
    v3 = 1;
    v7 = 0;
    do
    {
      v8 = *v4;
      v9 = *v4 ? *(_DWORD *)v8 : 0;
      if ( v7 >= v9 )
        break;
      ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(v8, v7);
      if ( !PropVariantCompareEx(a2, ItemPtr, PVCU_DEFAULT, 4) )
      {
        v3 = 0;
        if ( a3 )
        {
          *a3 = v7;
          return (unsigned int)v3;
        }
      }
      ++v7;
    }
    while ( v3 == 1 );
  }
  return (unsigned int)v3;
}
