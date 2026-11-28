/*
 * XREFs of ?_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z @ 0x180424578
 * Callers:
 *     ?_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ @ 0x180424C7C (-_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@PEAIH@Z @ 0x180424E44 (-_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROP.c)
 *     ?_PidlAndNameFromUnk@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUtagPROPVARIANT@@@Z @ 0x180424FEC (-_PidlAndNameFromUnk@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::_ConvertAndAddItems(
        CAppSuggestedLocationsFolderEnum *this,
        struct IEnumUnknown *a2,
        unsigned int *a3)
{
  int *v3; // rax
  int v7; // ebx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  v3 = (int *)*((_QWORD *)this + 4);
  if ( v3 )
    v7 = *v3;
  else
    v7 = 0;
  while ( !((unsigned int (__fastcall *)(struct IEnumUnknown *, __int64, IUnknown **, _BYTE *))a2->lpVtbl[1].QueryInterface)(
             a2,
             1LL,
             &punk,
             v11) )
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( (int)_PidlAndNameFromUnk(punk, (LPITEMIDLIST *)&pv, &pvar) >= 0 )
    {
      if ( (int)CAppSuggestedLocationsFolderEnum::_InsertItemIntoDSA(this, (LPCITEMIDLIST)pv, &pvar, a3, v7) >= 0 )
        ++v7;
      PropVariantClear(&pvar);
      CoTaskMemFree(pv);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return 0LL;
}
