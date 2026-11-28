/*
 * XREFs of ?_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801B5CEA
 * Callers:
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1803DFA30 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemThumbnail::_GetImageScaledRect(
        CItemThumbnail *this,
        struct IImageList2 *a2,
        unsigned int a3,
        struct tagSIZE a4,
        LPRECT lprc)
{
  struct IImageList2Vtbl *lpVtbl; // rax
  int yBottom; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+34h] [rbp-34h] BYREF
  int xRight[2]; // [rsp+38h] [rbp-30h] BYREF

  lpVtbl = a2->lpVtbl;
  *(struct tagSIZE *)xRight = a4;
  if ( ((int (__fastcall *)(struct IImageList2 *, _QWORD, _QWORD, int *, int *))lpVtbl->GetOriginalSize)(
         a2,
         a3,
         0LL,
         &v9,
         &yBottom) >= 0
    || ((int (__fastcall *)(struct IImageList2 *, int *, int *))a2->lpVtbl->GetIconSize)(a2, &v9, &yBottom) >= 0 )
  {
    SetRect(lprc, 0, 0, v9, yBottom);
    CalculateAspectRatio((LPWSTR)xRight);
  }
  else
  {
    SetRect(lprc, 0, 0, xRight[0], xRight[1]);
  }
  return 0LL;
}
