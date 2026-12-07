/*
 * XREFs of ?RemoveSourceAnimation@CResource@@QEAAXPEAVCBaseExpression@@I@Z
 * Callers:
 *     ?UnregisterSources@CExpression@@IEAAXXZ
 * Callees:
 *     ?FindElement@?$CGenericTableMap@IVCAnimationSourceMapEntry@@@@QEAAPEAVCAnimationSourceMapEntry@@I@Z
 *     ?Remove@?$DynArray@PEAVCBaseExpression@@$0A@@@QEAAHAEBQEAVCBaseExpression@@@Z
 *     ?RemoveElement@?$CGenericTableMap@IVCAnimationSourceMapEntry@@@@QEAAXPEAVCAnimationSourceMapEntry@@@Z
 */

void __fastcall CResource::RemoveSourceAnimation(_RTL_GENERIC_TABLE **this, struct CBaseExpression *a2, int a3)
{
  PVOID Element; // rax
  _DWORD *v5; // rbx
  struct CBaseExpression *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  Element = CGenericTableMap<unsigned int,CAnimationSourceMapEntry>::FindElement(this[5], a3);
  v5 = Element;
  if ( Element )
  {
    DynArray<CBaseExpression *,0>::Remove((__int64 *)Element + 1, &v6);
    if ( !v5[8] )
    {
      CGenericTableMap<unsigned int,CAnimationSourceMapEntry>::RemoveElement(this[5], v5);
    }
  }
}
