/*
 * XREFs of ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z
 * Callers:
 *     ?_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z
 *     ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z
 *     ?AdjustWindowRectPCB@CRatingsControl@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z
 * Callees:
 *     <none>
 */

void __fastcall AdjustRectForPropCtrlFlags(char a1, int a2, int a3, struct tagRECT *a4)
{
  int v5; // r8d
  int v8; // r9d
  int v9; // ecx

  v5 = 0;
  v8 = 0;
  if ( (a1 & 0xC0) == 0x40 )
  {
    v8 = (a4->right - a4->left - a2) / 2;
  }
  else if ( (a1 & 0xC0) == 0x80 )
  {
    v8 = a4->right - a4->left - a2;
  }
  v9 = a1 & 0x30;
  if ( v9 == 16 )
  {
    v5 = (a4->bottom - a4->top - a3) / 2;
  }
  else if ( v9 == 32 )
  {
    v5 = a4->bottom - a4->top - a3;
  }
  OffsetRect(a4, v8, v5);
  a4->right = a2 + a4->left;
  a4->bottom = a3 + a4->top;
}
