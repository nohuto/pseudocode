/*
 * XREFs of ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180047838
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800476C0 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x180049214 (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801732C4 (-_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStatusBarPropertyStore::_GetSelectedItemCountAndSize(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  unsigned int v4; // ebx
  int v5; // r14d
  int v6; // edi
  CStatusBarPropertyStore *v8; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-38h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v4 = -2147467259;
  v5 = *((_DWORD *)this + 14);
  v6 = 0;
  if ( v5 )
  {
    memset(&pvar, 0, sizeof(pvar));
    CStatusBarPropertyStore::_GetSelectionSize(this, &pvar);
    LOBYTE(v6) = v5 != 1;
    v4 = CStatusBarPropertyStore::_FormatStatusBarCountAndSize(v8, v6 + 38210, *((_DWORD *)this + 14), &pvar, a2);
    PropVariantClear(&pvar);
  }
  return v4;
}
