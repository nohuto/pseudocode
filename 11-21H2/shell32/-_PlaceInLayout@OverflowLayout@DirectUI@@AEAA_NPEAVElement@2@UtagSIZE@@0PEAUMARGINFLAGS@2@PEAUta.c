/*
 * XREFs of ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x180025034
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x180024D30 (-DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z.c)
 * Callees:
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x1800252DC (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z @ 0x180025308 (-UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z.c)
 */

char __fastcall DirectUI::OverflowLayout::_PlaceInLayout(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct tagSIZE a3,
        struct DirectUI::Element *a4,
        struct DirectUI::MARGINFLAGS *a5,
        struct tagRECT *a6,
        struct tagRECT *a7,
        struct tagSIZE *a8,
        const struct tagRECT *a9)
{
  unsigned int cx; // edi
  int LayoutPos; // esi
  __int64 v12; // rbx
  const struct tagRECT *Margin; // r15
  struct tagRECT *v14; // r11
  char v15; // dl
  LONG v16; // eax
  char v17; // bp
  int v18; // r10d
  const struct tagRECT *v19; // r9
  char v20; // r13
  LONG v21; // eax
  int v22; // r8d
  LONG v23; // eax
  int v24; // r9d
  LONG v25; // eax
  int v26; // ecx
  LONG v27; // eax
  char v28; // dl
  LONG right; // ecx
  LONG left; // eax
  int v32; // esi
  int v33; // esi
  LONG v34; // ecx
  LONG v35; // eax
  LONG bottom; // ecx
  LONG top; // eax
  LONG v38; // ecx
  LONG v39; // eax
  int v40; // esi
  LONG v41; // eax
  struct DirectUI::Element *v42; // [rsp+20h] [rbp-88h]
  struct DirectUI::Value *v43; // [rsp+40h] [rbp-68h] BYREF
  __int128 v44; // [rsp+48h] [rbp-60h]
  LONG cy; // [rsp+C4h] [rbp+1Ch]

  cy = a3.cy;
  cx = a3.cx;
  LayoutPos = DirectUI::Element::GetLayoutPos(a4);
  v12 = (__int64)*DirectUI::Element::GetDesiredSize(a4);
  Margin = DirectUI::Element::GetMargin(a4, &v43);
  v44 = (__int128)*a6;
  if ( !LayoutPos && a8 )
  {
    v14 = a7;
    v19 = a9;
    v15 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      right = a7->right;
      if ( right <= a9->right )
        right = a9->right;
    }
    else
    {
      right = 0;
    }
    left = Margin->right;
    v17 = *(_BYTE *)a5;
    if ( left <= a9->left )
      left = a9->left;
    v18 = DWORD2(v44) - (right + a8->cx + left);
  }
  else
  {
    v14 = a7;
    v15 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      v16 = a7->right;
      if ( v16 <= Margin->right )
        v16 = Margin->right;
    }
    else
    {
      v16 = 0;
    }
    v17 = *(_BYTE *)a5;
    v18 = DWORD2(v44) - v16;
    if ( LayoutPos == 2 && a8 )
    {
      v20 = 1;
      if ( (v15 & 1) != 0 )
      {
        v34 = a7->left;
        if ( a7->left <= a9->left )
          v34 = a9->left;
      }
      else
      {
        v34 = 0;
      }
      v35 = Margin->left;
      if ( Margin->left <= a9->right )
        v35 = a9->right;
      v22 = v34 + a8->cx + v35 + v44;
      goto LABEL_10;
    }
    v19 = a9;
  }
  v20 = 1;
  if ( (v17 & 1) != 0 )
  {
    v21 = v14->left;
    if ( v14->left <= Margin->left )
      v21 = Margin->left;
  }
  else
  {
    v21 = 0;
  }
  v22 = v21 + v44;
  if ( LayoutPos == 1 && a8 )
  {
    if ( (v17 & 8) != 0 )
    {
      bottom = v14->bottom;
      if ( bottom <= v19->bottom )
        bottom = v19->bottom;
    }
    else
    {
      bottom = 0;
    }
    top = Margin->bottom;
    if ( top <= v19->top )
      top = v19->top;
    v24 = HIDWORD(v44) - (bottom + a8->cy + top);
    goto LABEL_13;
  }
LABEL_10:
  if ( (v17 & 8) != 0 )
  {
    v23 = v14->bottom;
    if ( v23 <= Margin->bottom )
      v23 = Margin->bottom;
  }
  else
  {
    v23 = 0;
  }
  v24 = HIDWORD(v44) - v23;
  if ( LayoutPos == 3 && a8 )
  {
    if ( (v17 & 2) != 0 )
    {
      v38 = v14->top;
      if ( v38 <= a9->top )
        v38 = a9->top;
    }
    else
    {
      v38 = 0;
    }
    v39 = Margin->top;
    if ( v39 <= a9->bottom )
      v39 = a9->bottom;
    v25 = v38 + a8->cy + v39;
    goto LABEL_15;
  }
LABEL_13:
  if ( (v17 & 2) != 0 )
  {
    v25 = v14->top;
    if ( v25 <= Margin->top )
      v25 = Margin->top;
  }
  else
  {
    v25 = 0;
  }
LABEL_15:
  v26 = v25 + DWORD1(v44);
  if ( v18 - v22 < (int)v12 || v24 - v26 < SHIDWORD(v12) )
  {
    v20 = 0;
    DirectUI::Layout::UpdateLayoutRect(a2, cx, cy, a4, v22, v26, 0, 0);
    DirectUI::Element::SetVisible(a4, 0);
    goto LABEL_21;
  }
  if ( LayoutPos )
  {
    v32 = LayoutPos - 1;
    if ( v32 )
    {
      v33 = v32 - 1;
      if ( v33 )
      {
        v40 = v33 - 1;
        if ( v40 )
        {
          if ( v40 == 1 )
          {
            a6->bottom = a6->top;
            a6->right = a6->left;
          }
          goto LABEL_20;
        }
        v26 = v24 - HIDWORD(v12);
        v14->bottom = Margin->top;
        a6->bottom = v24 - HIDWORD(v12);
        v28 = v15 | 8;
      }
      else
      {
        v22 = v18 - v12;
        v14->right = Margin->left;
        a6->right = v18 - v12;
        v28 = v15 | 4;
      }
    }
    else
    {
      v41 = Margin->bottom;
      v24 = HIDWORD(v12) + v26;
      a6->top = HIDWORD(v12) + v26;
      v28 = v15 | 2;
      v14->top = v41;
    }
  }
  else
  {
    v27 = Margin->right;
    v18 = v12 + v22;
    a6->left = v12 + v22;
    v28 = v15 | 1;
    v14->left = v27;
  }
  *(_BYTE *)a5 = v28;
LABEL_20:
  LODWORD(v42) = v22;
  DirectUI::UpdateLayoutRectAndSetVisible(
    a2,
    (struct DirectUI::Element *)cx,
    cy,
    (int)a4,
    v42,
    v26,
    v18 - v22,
    v24 - v26,
    (int)v43);
LABEL_21:
  SafeRelease<DirectUI::Value>(&v43);
  return v20;
}
