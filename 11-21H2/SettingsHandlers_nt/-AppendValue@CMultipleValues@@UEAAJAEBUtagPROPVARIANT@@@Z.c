/*
 * XREFs of ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1801E6320
 * Callers:
 *     <none>
 * Callees:
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x1801EAF00 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1801EB908 (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 */

int __fastcall CMultipleValues::AppendValue(CMultipleValues *this, const struct tagPROPVARIANT *a2)
{
  int v2; // ebx
  int **v3; // rdi
  int result; // eax

  v2 = 0;
  v3 = (int **)((char *)this + 56);
  result = 0;
  if ( !*((_QWORD *)this + 7) )
    result = PropVariantToPropVariantDSA((PROPVARIANT *)((char *)this + 32));
  if ( result >= 0 )
  {
    if ( *v3 )
      v2 = **v3;
    return CMultipleValues::InsertValue(this, v2, a2);
  }
  return result;
}
