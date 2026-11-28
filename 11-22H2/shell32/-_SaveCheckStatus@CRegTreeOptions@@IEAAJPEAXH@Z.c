/*
 * XREFs of ?_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z @ 0x18049BED4
 * Callers:
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x18049BFE4 (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x18049B9C0 (-_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z.c)
 */

LSTATUS __fastcall CRegTreeOptions::_SaveCheckStatus(CRegTreeOptions *this, void *a2, int a3)
{
  const WCHAR *v5; // rdx
  const WCHAR *v7; // rdx
  LSTATUS result; // eax
  DWORD pcbData; // [rsp+40h] [rbp-30h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int pvData[8]; // [rsp+48h] [rbp-28h] BYREF

  pdwType = 0;
  pcbData = 32;
  v5 = L"CheckedValue";
  if ( !a3 )
    v5 = L"UncheckedValue";
  if ( !SHRegQueryUSValueW(a2, v5, &pdwType, pvData, &pcbData, 0, 0LL, 0) )
    return CRegTreeOptions::_RegGetSetSetting((__int64)this, a2, &pdwType, pvData, &pcbData, 0);
  pcbData = 32;
  v7 = L"CheckedValueNT";
  if ( !a3 )
    v7 = L"UncheckedValue";
  result = SHRegQueryUSValueW(a2, v7, &pdwType, pvData, &pcbData, 0, 0LL, 0);
  if ( !result )
    return CRegTreeOptions::_RegGetSetSetting((__int64)this, a2, &pdwType, pvData, &pcbData, 0);
  return result;
}
