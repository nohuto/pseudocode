/*
 * XREFs of ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180508060
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180508568 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     Shell_GetImageLists @ 0x18006A5B0 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     EnableAndShowWindow @ 0x18025FBB0 (EnableAndShowWindow.c)
 *     ImageList_GetIcon @ 0x1805DEC98 (ImageList_GetIcon.c)
 */

_BOOL8 __fastcall SetSmallIcon(HWND *a1, struct IAssocInfo *a2, int a3)
{
  HICON Icon; // rdi
  HICON v5; // rax
  HWND DlgItem; // rax
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-28h] BYREF
  int i; // [rsp+38h] [rbp-20h] BYREF

  Icon = 0LL;
  if ( a3 )
  {
    if ( a2 )
    {
      if ( (*(int (__fastcall **)(struct IAssocInfo *, __int64, int *))(*(_QWORD *)a2 + 56LL))(a2, 1LL, &i) >= 0 )
      {
        phimlSmall = 0LL;
        Shell_GetImageLists(0LL, &phimlSmall);
        if ( phimlSmall )
          Icon = ImageList_GetIcon(phimlSmall, i, 0);
      }
    }
  }
  v5 = (HICON)SendDlgItemMessageW(a1[2], 13108, 0x170u, (WPARAM)Icon, 0LL);
  if ( v5 )
    DestroyIcon(v5);
  DlgItem = GetDlgItem(a1[2], 13108);
  EnableAndShowWindow(DlgItem, Icon != 0LL);
  return Icon != 0LL;
}
