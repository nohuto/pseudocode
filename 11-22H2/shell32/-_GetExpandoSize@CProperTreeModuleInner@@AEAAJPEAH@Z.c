/*
 * XREFs of ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z @ 0x180004E68
 * Callers:
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x180004D64 (-_SaveSettings@CProperTreeModuleInner@@AEAAJXZ.c)
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x180005068 (-_UpdateButton@CProperTreeModuleInner@@AEAAXXZ.c)
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z @ 0x180005110 (-Notify@CProperTreeModuleInner@@UEAAJPEBG@Z.c)
 *     ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z @ 0x180518E04 (-_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z.c)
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
