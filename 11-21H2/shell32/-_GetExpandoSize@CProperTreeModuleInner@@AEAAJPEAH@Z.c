/*
 * XREFs of ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z @ 0x18002C900
 * Callers:
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x18002C93C (-_UpdateButton@CProperTreeModuleInner@@AEAAXXZ.c)
 *     ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z @ 0x18003D97C (-_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z.c)
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z @ 0x18007D530 (-Notify@CProperTreeModuleInner@@UEAAJPEBG@Z.c)
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x1800C58BC (-_SaveSettings@CProperTreeModuleInner@@AEAAJXZ.c)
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
    return PSPropertyBag_ReadInt(v3, L"ProperTreeExpandoSizer_Size", a2);
  return result;
}
