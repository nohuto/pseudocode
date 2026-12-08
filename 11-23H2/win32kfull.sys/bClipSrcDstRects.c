/*
 * XREFs of ?bClipSrcDstRects@@YA_NQEAU_RECTL@@0PEAU1@1@Z
 * Callers:
 *     ?bClipSrcDstRectsAndValidate@@YA_NPEAU_SURFOBJ@@0PEAVDCOBJ@@1PEAU_CLIPOBJ@@PEAU_RECTL@@3@Z
 * Callees:
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bOffsetSubtract@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

bool __fastcall bClipSrcDstRects(
        struct _RECTL *const a1,
        struct _RECTL *const a2,
        struct tagRECT *a3,
        struct tagRECT *a4)
{
  LONG top; // r10d
  LONG v6; // eax
  LONG v9; // eax
  struct _POINTL v11; // [rsp+20h] [rbp-20h] BYREF
  struct tagRECT v12; // [rsp+28h] [rbp-18h] BYREF

  top = a3->top;
  v6 = a4->left - a3->left;
  v12.left = a3->left;
  v11.x = v6;
  v9 = a4->top - top;
  v12.top = top;
  v11.y = v9;
  v12.right = a3->right;
  v12.bottom = a3->bottom;
  ERECTL::operator*=(&v12.left, (XLATEOBJ *)a1);
  ERECTL::bOffsetAdd((ERECTL *)&v12, &v11, 0);
  ERECTL::operator*=(&v12.left, (XLATEOBJ *)a2);
  *a4 = v12;
  ERECTL::bOffsetSubtract((ERECTL *)&v12, &v11, 0);
  *a3 = v12;
  return !IsRectEmptyInl(&v12);
}
