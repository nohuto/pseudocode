/*
 * XREFs of ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z @ 0x18029F814
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18029E1A0 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800CD798 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x18029F778 (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 */

void __fastcall CDragDropHelper::_RepositionRectIfRTL(
        CDragDropHelper *this,
        struct tagRECT *a2,
        struct tagRECT *a3,
        char a4,
        struct tagRECT *a5,
        struct tagRECT *a6,
        struct tagRECT *a7)
{
  LONG v11; // ecx
  int v12; // r8d
  int v13; // r10d

  if ( (unsigned int)IsBiDiLocalizedSystemEx((unsigned __int16 *)this) )
  {
    CDragDropHelper::_RepositionRectIfRTL(this, a2, a3);
    if ( a4 )
    {
      v11 = a3->left + a7->right - a7->left;
      v12 = a6->right - a6->left;
      v13 = a5->right - a5->left;
      a7->left = a3->left;
      a7->right = v11;
      a6->right = v11 + v12;
      a5->left = v11 + v12;
      a5->right = v13 + v11 + v12;
      a6->left = v11;
    }
  }
}
