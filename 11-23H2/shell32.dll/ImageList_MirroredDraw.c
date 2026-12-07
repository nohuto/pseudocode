/*
 * XREFs of ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z
 * Callers:
 *     ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

_BOOL8 __fastcall ImageList_MirroredDraw(struct IImageList *a1, int a2, HDC a3, int a4, int a5, unsigned int a6)
{
  struct IImageListVtbl *lpVtbl; // rdx
  HRESULT (__stdcall *Draw)(IImageList *, IMAGELISTDRAWPARAMS *); // rax
  int v13; // [rsp+20h] [rbp-59h] BYREF
  __int64 v14; // [rsp+28h] [rbp-51h]
  int v15; // [rsp+30h] [rbp-49h]
  HDC v16; // [rsp+38h] [rbp-41h]
  int v17; // [rsp+40h] [rbp-39h]
  int v18; // [rsp+44h] [rbp-35h]
  int v19; // [rsp+58h] [rbp-21h]
  int v20; // [rsp+5Ch] [rbp-1Dh]
  unsigned int v21; // [rsp+60h] [rbp-19h]

  memset_0(&v13, 0, 0x58uLL);
  lpVtbl = a1->lpVtbl;
  v18 = a5;
  v19 = -16777216;
  v20 = -16777216;
  v13 = 88;
  v21 = a6;
  Draw = lpVtbl->Draw;
  v14 = 0LL;
  v15 = a2;
  v16 = a3;
  v17 = a4;
  return ((unsigned int (__fastcall *)(struct IImageList *, int *))Draw)(a1, &v13) == 0;
}
