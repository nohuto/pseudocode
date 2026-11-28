/*
 * XREFs of ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x18047E3D8
 * Callers:
 *     ?v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1801F7340 (-v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18035F8D0 (-v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18035F9A0 (-v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CPinPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18035FA10 (-v_AdjustWindowRect@CPinPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18035FA30 (-v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180385350 (-v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1803A30D0 (-v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?AdjustWindowRectPCB@CRatingsControl@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1804415F0 (-AdjustWindowRectPCB@CRatingsControl@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?AdjustWindowRectPCB@CPropertyControlBase@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18047B750 (-AdjustWindowRectPCB@CPropertyControlBase@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AdjustRectToFit(LPRECT lprc, const struct tagRECT *a2)
{
  LONG left; // r9d
  LONG v5; // edx
  int v6; // ecx
  int v7; // edx
  int v8; // r8d
  int v9; // edx
  int v10; // r8d

  if ( lprc->bottom - lprc->top > a2->bottom - a2->top )
    lprc->bottom = lprc->top + a2->bottom - a2->top;
  left = lprc->left;
  v5 = a2->left;
  v6 = a2->right - v5;
  if ( lprc->right - lprc->left > v6 )
  {
    lprc->right = v6 + left;
    v5 = a2->left;
  }
  v7 = v5 - left;
  v8 = a2->top - lprc->top;
  if ( v8 <= 0 )
    v8 = 0;
  if ( v7 <= 0 )
    v7 = 0;
  OffsetRect(lprc, v7, v8);
  v9 = a2->right - lprc->right;
  v10 = a2->bottom - lprc->bottom;
  if ( v10 >= 0 )
    v10 = 0;
  if ( v9 >= 0 )
    v9 = 0;
  OffsetRect(lprc, v9, v10);
}
