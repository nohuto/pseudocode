/*
 * XREFs of ?_SizeDescriptionLine@CDragDropHelper@@AEAAJHPEBG00PEAUtagRECT@@111@Z @ 0x1801A8AE0
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1802ED180 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CDragDropHelper::_SizeDescriptionLine(
        CDragDropHelper *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct tagRECT *pBoundingRect,
        struct tagRECT *a7,
        struct tagRECT *a8,
        struct tagRECT *a9)
{
  void *v11; // rcx
  HDC v13; // rdx
  LONG right; // ecx
  int v15; // r15d
  LONG v16; // ecx
  int v17; // eax
  int v18; // r15d
  LONG v19; // edx
  LONG v20; // eax
  LONG v21; // edx
  int v22; // eax
  unsigned int v23; // r15d
  LONG v24; // edx
  LONG v25; // ecx
  LONG left; // [rsp+54h] [rbp-2Dh]
  tagRECT pExtentRect; // [rsp+60h] [rbp-21h] BYREF

  left = pBoundingRect->left;
  v11 = (void *)*((_QWORD *)this + 22);
  v13 = (HDC)*((_QWORD *)this + 15);
  pExtentRect = 0LL;
  GetThemeTextExtent(v11, v13, a2, 1, a3, -1, 0, pBoundingRect, &pExtentRect);
  right = pExtentRect.right;
  v15 = pExtentRect.right - pExtentRect.left;
  *a7 = *pBoundingRect;
  v16 = pBoundingRect->left - pExtentRect.left + right;
  a7->right = v16;
  pBoundingRect->left = v16;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 2, a4, -1, 0, pBoundingRect, &pExtentRect);
  v17 = pExtentRect.right - pExtentRect.left;
  *a8 = *pBoundingRect;
  v18 = v17 + v15;
  v19 = pExtentRect.right + pBoundingRect->left - pExtentRect.left;
  a8->right = v19;
  v20 = pBoundingRect->right;
  if ( v19 > v20 )
  {
    a8->right = v20;
    v19 = v20;
  }
  pBoundingRect->left = v19;
  GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), a2, 2, a5, -1, 0, pBoundingRect, &pExtentRect);
  v21 = pExtentRect.right;
  v22 = pExtentRect.right - pExtentRect.left;
  *a9 = *pBoundingRect;
  v23 = v22 + v18;
  v24 = pBoundingRect->left - pExtentRect.left + v21;
  a9->right = v24;
  v25 = v24;
  if ( v24 > pBoundingRect->right )
    v25 = pBoundingRect->right;
  a9->right = v25;
  pBoundingRect->left = left;
  return v23;
}
