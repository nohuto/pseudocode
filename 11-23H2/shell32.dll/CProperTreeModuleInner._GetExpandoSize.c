/*
 * XREFs of ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z
 * Callers:
 *     ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProperTreeModuleInner::_GetExpandoSize(CProperTreeModuleInner *this, int *a2)
{
  HRESULT result; // eax
  IPropertyBag *v3; // rcx

  *a2 = 0;
  result = -2147467259;
  v3 = (IPropertyBag *)*((_QWORD *)this + 31);
  if ( v3 )
  {
    return PSPropertyBag_ReadInt(v3, L"ProperTreeExpandoSizer_Size", a2);
  }
  return result;
}
