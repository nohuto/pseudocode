/*
 * XREFs of ?Detach@CComVariant@ATL@@QEAAJPEAUtagVARIANT@@@Z @ 0x1804AEF98
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804AF140 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall ATL::CComVariant::Detach(ATL::CComVariant *this, struct tagVARIANT *a2)
{
  HRESULT result; // eax

  if ( !a2 )
    return -2147467261;
  result = VariantClear(a2);
  if ( result >= 0 )
  {
    result = 0;
    *(_OWORD *)&a2->vt = *(_OWORD *)this;
    a2->pRecInfo = (IRecordInfo *)*((_QWORD *)this + 2);
    *(_WORD *)this = 0;
  }
  return result;
}
