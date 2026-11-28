/*
 * XREFs of ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x18004EF64
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x18004EC60 (-DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z.c)
 * Callees:
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z @ 0x18004F200 (-UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z.c)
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
  const struct tagRECT *Margin; // rax
  struct tagRECT *v14; // r14
  const struct tagRECT *v15; // r15
  struct DirectUI::MARGINFLAGS *v16; // r10
  struct tagRECT *v17; // r9
  char v18; // cl
  LONG v19; // eax
  int v20; // r11d
  char v21; // bp
  LONG v22; // eax
  int v23; // edx
  LONG v24; // eax
  int v25; // r8d
  LONG v26; // eax
  int v27; // ecx
  LONG v28; // eax
  DirectUI::Value *v29; // rcx
  LONG right; // edx
  LONG left; // eax
  int v33; // esi
  int v34; // esi
  LONG v35; // edx
  LONG v36; // eax
  LONG bottom; // r8d
  LONG top; // eax
  LONG v39; // ecx
  LONG v40; // eax
  int v41; // esi
  LONG v42; // eax
  struct DirectUI::Element *v43; // [rsp+20h] [rbp-88h]
  struct tagRECT v44; // [rsp+48h] [rbp-60h]
  struct DirectUI::Value *v45; // [rsp+B0h] [rbp+8h] BYREF
  DirectUI *v46; // [rsp+B8h] [rbp+10h]
  struct tagSIZE v47; // [rsp+C0h] [rbp+18h]
  struct DirectUI::Element *v48; // [rsp+C8h] [rbp+20h]

  v48 = a4;
  v47 = a3;
  v46 = a2;
  v45 = this;
  cx = a3.cx;
  LayoutPos = DirectUI::Element::GetLayoutPos(a4);
  v12 = (__int64)*DirectUI::Element::GetDesiredSize(a4);
  Margin = DirectUI::Element::GetMargin(a4, &v45);
  v14 = a6;
  v15 = Margin;
  v44 = *a6;
  if ( !LayoutPos && a8 )
  {
    v16 = a5;
    v17 = a7;
    v18 = *(_BYTE *)a5;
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
    if ( left <= a9->left )
      left = a9->left;
    v20 = v44.right - (right + a8->cx + left);
  }
  else
  {
    v16 = a5;
    v17 = a7;
    v18 = *(_BYTE *)a5;
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      v19 = a7->right;
      if ( v19 <= v15->right )
        v19 = v15->right;
    }
    else
    {
      v19 = 0;
    }
    v20 = v44.right - v19;
    if ( LayoutPos == 2 && a8 )
    {
      v21 = 1;
      if ( (v18 & 1) != 0 )
      {
        v35 = a7->left;
        if ( a7->left <= a9->left )
          v35 = a9->left;
      }
      else
      {
        v35 = 0;
      }
      v36 = v15->left;
      if ( v15->left <= a9->right )
        v36 = a9->right;
      v23 = v35 + a8->cx + v36 + v44.left;
      goto LABEL_9;
    }
  }
  v21 = 1;
  if ( (v18 & 1) != 0 )
  {
    v22 = v17->left;
    if ( v17->left <= v15->left )
      v22 = v15->left;
  }
  else
  {
    v22 = 0;
  }
  v23 = v22 + v44.left;
  if ( LayoutPos == 1 && a8 )
  {
    if ( (v18 & 8) != 0 )
    {
      bottom = v17->bottom;
      if ( bottom <= a9->bottom )
        bottom = a9->bottom;
    }
    else
    {
      bottom = 0;
    }
    top = v15->bottom;
    if ( top <= a9->top )
      top = a9->top;
    v25 = v44.bottom - (bottom + a8->cy + top);
    goto LABEL_12;
  }
LABEL_9:
  if ( (v18 & 8) != 0 )
  {
    v24 = v17->bottom;
    if ( v24 <= v15->bottom )
      v24 = v15->bottom;
  }
  else
  {
    v24 = 0;
  }
  v25 = v44.bottom - v24;
  if ( LayoutPos == 3 && a8 )
  {
    if ( (v18 & 2) != 0 )
    {
      v39 = v17->top;
      if ( v39 <= a9->top )
        v39 = a9->top;
    }
    else
    {
      v39 = 0;
    }
    v40 = v15->top;
    if ( v40 <= a9->bottom )
      v40 = a9->bottom;
    v26 = v39 + a8->cy + v40;
    goto LABEL_14;
  }
LABEL_12:
  if ( (v18 & 2) != 0 )
  {
    v26 = v17->top;
    if ( v26 <= v15->top )
      v26 = v15->top;
  }
  else
  {
    v26 = 0;
  }
LABEL_14:
  v27 = v26 + v44.top;
  if ( v20 - v23 < (int)v12 || v25 - v27 < SHIDWORD(v12) )
  {
    v21 = 0;
    DirectUI::Layout::UpdateLayoutRect(v46, cx, v47.cy, v48, v23, v27, 0, 0);
    DirectUI::Element::SetVisible(v48, 0);
  }
  else
  {
    if ( LayoutPos )
    {
      v33 = LayoutPos - 1;
      if ( v33 )
      {
        v34 = v33 - 1;
        if ( v34 )
        {
          v41 = v34 - 1;
          if ( v41 )
          {
            if ( v41 == 1 )
            {
              a6->bottom = a6->top;
              v14->right = v14->left;
            }
          }
          else
          {
            v27 = v25 - HIDWORD(v12);
            v17->bottom = v15->top;
            *(_BYTE *)v16 |= 8u;
            v14->bottom = v25 - HIDWORD(v12);
          }
        }
        else
        {
          v23 = v20 - v12;
          v17->right = v15->left;
          *(_BYTE *)v16 |= 4u;
          v14->right = v20 - v12;
        }
      }
      else
      {
        v42 = v15->bottom;
        v25 = HIDWORD(v12) + v27;
        *(_BYTE *)v16 |= 2u;
        v14->top = HIDWORD(v12) + v27;
        v17->top = v42;
      }
    }
    else
    {
      v28 = v15->right;
      v20 = v12 + v23;
      *(_BYTE *)v16 |= 1u;
      v14->left = v12 + v23;
      v17->left = v28;
    }
    LODWORD(v43) = v23;
    DirectUI::UpdateLayoutRectAndSetVisible(
      v46,
      (struct DirectUI::Element *)cx,
      v47.cy,
      (int)v48,
      v43,
      v27,
      v20 - v23,
      v25 - v27,
      v12);
  }
  v29 = v45;
  v45 = 0LL;
  if ( v29 )
    DirectUI::Value::Release(v29);
  return v21;
}
