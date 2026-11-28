/*
 * XREFs of ?UpdateDesiredSize@OverflowLayout@DirectUI@@UEAA?AUtagSIZE@@PEAVElement@2@HHPEAVSurface@2@@Z @ 0x180028220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall DirectUI::OverflowLayout::UpdateDesiredSize(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5)
{
  struct DirectUI::Value *Children; // rax
  unsigned int v9; // edx
  LONG v10; // edi
  LONG top; // r13d
  LONG right; // r12d
  LONG bottom; // r15d
  char v14; // bl
  struct DirectUI::Value *v15; // r8
  DirectUI::Element **v16; // rcx
  DirectUI::Element *ChildFromLayoutIndex; // rax
  DirectUI::Element *v18; // rsi
  const struct tagRECT *Margin; // rsi
  int LayoutPos; // eax
  int v21; // ecx
  int v22; // edx
  int v23; // eax
  bool v24; // sf
  int v25; // esi
  DirectUI::Element *v26; // rcx
  LONG v27; // esi
  LONG v28; // edi
  int v29; // esi
  int v30; // edi
  int v31; // esi
  DirectUI::Element *v32; // rcx
  int v33; // eax
  bool v34; // cc
  int v36; // ecx
  int v37; // edx
  LONG left; // eax
  LONG v39; // eax
  int v40; // eax
  int v41; // esi
  LONG v42; // eax
  LONG v43; // eax
  const struct tagRECT *v44; // rax
  __int64 v45; // [rsp+30h] [rbp-50h] BYREF
  __int64 v46; // [rsp+3Ch] [rbp-44h]
  int v47; // [rsp+44h] [rbp-3Ch]
  int v48; // [rsp+48h] [rbp-38h]
  unsigned int v49; // [rsp+4Ch] [rbp-34h]
  unsigned int LayoutChildCount; // [rsp+50h] [rbp-30h]
  struct DirectUI::Value *v51[2]; // [rsp+58h] [rbp-28h] BYREF
  struct DirectUI::Value *v52; // [rsp+68h] [rbp-18h] BYREF
  DirectUI::Element *v53; // [rsp+70h] [rbp-10h]
  DirectUI::Value *v54; // [rsp+78h] [rbp-8h] BYREF

  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a3);
  if ( !LayoutChildCount )
    return (struct tagSIZE)a2;
  v45 = 0LL;
  v48 = (int)a5;
  v47 = a4;
  Children = (struct DirectUI::Value *)DirectUI::Element::GetChildren(a3, &v54);
  v9 = 0;
  v10 = 0;
  top = 0;
  v51[0] = Children;
  right = 0;
  v49 = 0;
  bottom = 0;
  v14 = 0;
  v15 = Children;
  v16 = this;
  v46 = 0LL;
  do
  {
    ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(v16, a3, v9, v15);
    v16 = this;
    v18 = ChildFromLayoutIndex;
    v53 = ChildFromLayoutIndex;
    if ( ChildFromLayoutIndex == this[5] || ChildFromLayoutIndex == this[4] )
      goto LABEL_18;
    DirectUI::Element::_UpdateDesiredSize(
      ChildFromLayoutIndex,
      (unsigned int)&v45,
      a4,
      (struct DirectUI::Surface *)(unsigned int)a5);
    Margin = DirectUI::Element::GetMargin(v18, &v52);
    LayoutPos = DirectUI::Element::GetLayoutPos(v53);
    if ( LayoutPos )
    {
      switch ( LayoutPos )
      {
        case 1:
          v36 = HIDWORD(v45);
          if ( (v14 & 2) != 0 )
          {
            if ( top <= Margin->top )
              top = Margin->top;
            v36 = top + HIDWORD(v45);
            HIDWORD(v45) += top;
          }
          top = Margin->bottom;
          v14 |= 2u;
          break;
        case 2:
          v21 = v45;
          if ( (v14 & 4) != 0 )
          {
            if ( right <= Margin->right )
              right = Margin->right;
            v21 = right + v45;
            LODWORD(v45) = right + v45;
          }
          right = Margin->left;
          v14 |= 4u;
          goto LABEL_8;
        case 3:
          v36 = HIDWORD(v45);
          if ( (v14 & 8) != 0 )
          {
            if ( bottom <= Margin->bottom )
              bottom = Margin->bottom;
            v36 = bottom + HIDWORD(v45);
            HIDWORD(v45) += bottom;
          }
          bottom = Margin->top;
          v14 |= 8u;
          break;
        default:
          v36 = HIDWORD(v45);
          break;
      }
      v37 = v45;
      if ( (v14 & 1) != 0 )
      {
        left = v10;
        if ( v10 <= Margin->left )
          left = Margin->left;
        v37 = left + v45;
        LODWORD(v45) = left + v45;
      }
      if ( (v14 & 4) != 0 )
      {
        v39 = right;
        if ( right <= Margin->right )
          v39 = Margin->right;
        v37 += v39;
        LODWORD(v45) = v37;
      }
      v40 = v48;
      if ( v36 <= v48 )
      {
        v48 -= v36;
      }
      else
      {
        v48 = 0;
        v36 = v40;
        HIDWORD(v45) = v40;
      }
      v24 = HIDWORD(v46) - v36 < 0;
      v41 = HIDWORD(v46) - v36;
      HIDWORD(v46) -= v36;
      if ( v24 )
      {
        *((_DWORD *)a2 + 1) -= v41;
        HIDWORD(v46) = 0;
      }
      if ( v37 - (int)v46 > 0 )
      {
        *(_DWORD *)a2 += v37 - v46;
        LODWORD(v46) = v37;
      }
      goto LABEL_16;
    }
    v21 = v45;
    if ( (v14 & 1) != 0 )
    {
      if ( v10 <= Margin->left )
        v10 = Margin->left;
      v21 = v10 + v45;
      LODWORD(v45) = v10 + v45;
    }
    v10 = Margin->right;
    v14 |= 1u;
LABEL_8:
    v22 = HIDWORD(v45);
    if ( (v14 & 2) != 0 )
    {
      v42 = top;
      if ( top <= Margin->top )
        v42 = Margin->top;
      v22 = v42 + HIDWORD(v45);
      HIDWORD(v45) += v42;
    }
    if ( (v14 & 8) != 0 )
    {
      v43 = bottom;
      if ( bottom <= Margin->bottom )
        v43 = Margin->bottom;
      v22 += v43;
      HIDWORD(v45) = v22;
    }
    v23 = v47;
    if ( v21 > v47 )
    {
      v47 = 0;
      v21 = v23;
      LODWORD(v45) = v23;
    }
    else
    {
      v47 -= v21;
    }
    v24 = (int)v46 - v21 < 0;
    v25 = v46 - v21;
    LODWORD(v46) = v46 - v21;
    if ( v24 )
    {
      *(_DWORD *)a2 -= v25;
      LODWORD(v46) = 0;
    }
    if ( v22 - HIDWORD(v46) > 0 )
    {
      *((_DWORD *)a2 + 1) += v22 - HIDWORD(v46);
      HIDWORD(v46) = v22;
    }
LABEL_16:
    DirectUI::Value::Release(v52);
    if ( !v47 && !v48 )
      goto LABEL_88;
    v16 = this;
LABEL_18:
    v15 = v51[0];
    v9 = v49 + 1;
    v49 = v9;
  }
  while ( v9 < LayoutChildCount );
  if ( v9 != LayoutChildCount )
  {
LABEL_88:
    v31 = a4;
    goto LABEL_31;
  }
  v26 = v16[5];
  if ( v26 )
  {
    v45 = **(_QWORD **)&DirectUI::Element::_UpdateDesiredSize(
                          v26,
                          (unsigned int)&v52,
                          a4,
                          (struct DirectUI::Surface *)(unsigned int)a5);
    v44 = DirectUI::Element::GetMargin(this[5], v51);
    v27 = v45;
    if ( (v14 & 1) != 0 )
    {
      if ( v10 <= v44->left )
        v10 = v44->left;
      v27 = v10 + v45;
    }
    v28 = HIDWORD(v45);
    if ( (v14 & 2) != 0 )
    {
      if ( top <= v44->top )
        top = v44->top;
      v28 = top + HIDWORD(v45);
    }
    if ( (v14 & 4) != 0 )
    {
      if ( right <= v44->right )
        right = v44->right;
      v27 += right;
    }
    if ( (v14 & 8) != 0 )
    {
      if ( bottom <= v44->bottom )
        bottom = v44->bottom;
      v28 += bottom;
    }
    DirectUI::Value::Release(v51[0]);
  }
  else
  {
    if ( (v14 & 5) != 0 )
    {
      v27 = right;
      if ( (v14 & 5) == 5 )
      {
        if ( v10 > right )
          v27 = v10;
      }
      else if ( (v14 & 1) != 0 )
      {
        v27 = v10;
      }
    }
    else
    {
      v27 = 0;
    }
    if ( (v14 & 0xA) != 0 )
    {
      v28 = bottom;
      if ( (v14 & 0xA) == 0xA )
      {
        if ( top > bottom )
          v28 = top;
      }
      else if ( (v14 & 2) != 0 )
      {
        v28 = top;
      }
    }
    else
    {
      v28 = 0;
    }
  }
  v29 = v27 - v46;
  if ( v29 > 0 )
    *(_DWORD *)a2 += v29;
  v30 = v28 - HIDWORD(v46);
  v31 = a4;
  if ( v30 > 0 )
    *((_DWORD *)a2 + 1) += v30;
LABEL_31:
  v32 = this[4];
  if ( v32 )
    DirectUI::Element::_UpdateDesiredSize(v32, (unsigned int)v51, v31, (struct DirectUI::Surface *)(unsigned int)a5);
  DirectUI::Value::Release(v54);
  v33 = (int)a5;
  if ( *(_DWORD *)a2 < v31 )
    v31 = *(_DWORD *)a2;
  v34 = *((_DWORD *)a2 + 1) < (int)a5;
  *(_DWORD *)a2 = v31;
  if ( v34 )
    v33 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v33;
  return (struct tagSIZE)a2;
}
