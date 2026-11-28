/*
 * XREFs of ?_CopyToClipboard@CFilePropSheetPage@@AEAAJXZ @ 0x18046A018
 * Callers:
 *     ?s_SingleFilePrshtDlgCopySubclassProc@CFilePropSheetPage@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18047B620 (-s_SingleFilePrshtDlgCopySubclassProc@CFilePropSheetPage@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x180067530 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180468F2C (-_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_CopyToClipboard(CFilePropSheetPage *this)
{
  int v2; // ebx
  const ITEMIDLIST *v3; // rcx
  LPDATAOBJECT pDataObj; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    v2 = SHGetUIObjectFromFullPIDL(v3, 0LL, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, &pDataObj);
    if ( v2 >= 0 )
    {
      v2 = OleSetClipboard(pDataObj);
      if ( v2 >= 0 )
        v2 = CFilePropSheetPage::_AddPathToClipboard((HWND *)this, *((const ITEMIDLIST **)this + 4));
      ((void (__fastcall *)(LPDATAOBJECT))pDataObj->lpVtbl->Release)(pDataObj);
    }
  }
  return (unsigned int)v2;
}
