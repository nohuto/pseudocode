/*
 * XREFs of ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18000AFB8
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000C1C0 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x18000A640 (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801D0314 (-_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStatusBarPropertyStore::_GetSelectedItemCountAndSize(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  CStatusBarPropertyStore *v7; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-38h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v4 = -2147467259;
  v5 = 0;
  if ( *((_DWORD *)this + 14) )
  {
    LOBYTE(v5) = *((_DWORD *)this + 14) != 1;
    memset(&pvar, 0, sizeof(pvar));
    CStatusBarPropertyStore::_GetSelectionSize(this, &pvar);
    v4 = CStatusBarPropertyStore::_FormatStatusBarCountAndSize(v7, v5 + 38210, *((_DWORD *)this + 14), &pvar, a2);
    PropVariantClear(&pvar);
  }
  return v4;
}
