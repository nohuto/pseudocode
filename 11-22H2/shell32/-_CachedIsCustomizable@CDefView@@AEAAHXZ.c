/*
 * XREFs of ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800757E0
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x180075680 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18037F97C (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x180380578 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x180068240 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CDefView::_CachedIsCustomizable(CDefView *this)
{
  unsigned int v1; // edi
  int v3; // eax

  v1 = 0;
  if ( (*((_DWORD *)this + 216) & 0x10000000) != 0
    || (unsigned int)ILIsEmpty(*((const struct _ITEMIDLIST_RELATIVE **)this + 98))
    || *((_QWORD *)this + 78) )
  {
    *((_DWORD *)this + 268) = -2;
  }
  v3 = *((_DWORD *)this + 268);
  if ( !v3 )
  {
    v3 = (unsigned int)IsItemCustomizable(*((IUnknown **)this + 99)) != 0 ? 1 : -2;
    *((_DWORD *)this + 268) = v3;
  }
  LOBYTE(v1) = v3 != -2;
  return v1;
}
