/*
 * XREFs of SHDoDragDropWithPreferredEffect @ 0x1802A0810
 * Callers:
 *     ?_OnDragBegin@CISFBand@@MEAAXHK@Z @ 0x1805B9790 (-_OnDragBegin@CISFBand@@MEAAXHK@Z.c)
 *     ?_OnDragBegin@CSFToolbar@@MEAAXHK@Z @ 0x1805C64F0 (-_OnDragBegin@CSFToolbar@@MEAAXHK@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x18029FA34 (-_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z.c)
 *     SHDoDragDrop @ 0x1802A0650 (SHDoDragDrop.c)
 */

__int64 __fastcall SHDoDragDropWithPreferredEffect(HWND hwnd, void *a2, const ITEMIDLIST *a3, int a4, DWORD *a5)
{
  HRESULT v7; // ebx
  IDataObject *pdata; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-20h] BYREF
  LPVOID v12; // [rsp+58h] [rbp-18h] BYREF
  DWORD pdwEffect; // [rsp+60h] [rbp-10h] BYREF
  int v14; // [rsp+64h] [rbp-Ch] BYREF

  ppv = a2;
  if ( a2 )
  {
    ppidlLast = a3;
    (*(void (__fastcall **)(void *))(*(_QWORD *)a2 + 8LL))(a2);
    v7 = 0;
  }
  else
  {
    v7 = SHBindToFolderIDListParentEx(0LL, a3, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  }
  if ( ppv )
  {
    v14 = 7;
    (*(void (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)ppv + 72LL))(
      ppv,
      1LL,
      &ppidlLast,
      &v14);
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, IDataObject **))(*(_QWORD *)ppv + 80LL))(
           ppv,
           0LL,
           1LL,
           &ppidlLast,
           &GUID_0000010e_0000_0000_c000_000000000046,
           0LL,
           &pdata);
    if ( v7 >= 0 )
    {
      pdwEffect = v14 & 7;
      if ( (pdwEffect & a4) != 0 )
        _SetPreferredDropEffect(pdata, a4);
      if ( CoCreateInstance(&CLSID_DragDropHelper, 0LL, 1u, &GUID_de5bf786_477a_11d2_839d_00c04fd918d0, &v12) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, HWND, _QWORD, IDataObject *))(*(_QWORD *)v12 + 32LL))(v12, hwnd, 0LL, pdata);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v7 = SHDoDragDrop(hwnd, pdata, 0LL, pdwEffect, &pdwEffect);
      if ( a5 )
        *a5 = pdwEffect;
      ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
