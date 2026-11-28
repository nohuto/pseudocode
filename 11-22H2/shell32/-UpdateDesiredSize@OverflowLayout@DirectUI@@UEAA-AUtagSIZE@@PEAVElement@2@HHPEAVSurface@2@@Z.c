/*
 * XREFs of ?UpdateDesiredSize@OverflowLayout@DirectUI@@UEAA?AUtagSIZE@@PEAVElement@2@HHPEAVSurface@2@@Z @ 0x1800585D0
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
  unsigned int v8; // ecx
  LONG left; // edi
  struct DirectUI::Value *v10; // rdx
  LONG v11; // r13d
  LONG right; // r12d
  LONG v13; // r15d
  char v14; // bl
  DirectUI::Element **v15; // rax
  DirectUI::Element *ChildFromLayoutIndex; // rsi
  const struct tagRECT *Margin; // rsi
  int LayoutPos; // eax
  int v19; // ecx
  int v20; // edx
  int v21; // eax
  bool v22; // sf
  int v23; // esi
  DirectUI::Element *v24; // rcx
  LONG v25; // esi
  LONG v26; // edi
  int v27; // esi
  int v28; // edi
  DirectUI::Element *v29; // rcx
  int v30; // eax
  int v31; // eax
  int v33; // ecx
  int v34; // edx
  LONG v35; // eax
  LONG v36; // eax
  int v37; // eax
  int v38; // esi
  LONG top; // eax
  LONG bottom; // eax
  const struct tagRECT *v41; // rax
  __int64 v42; // [rsp+30h] [rbp-50h] BYREF
  __int64 v43; // [rsp+3Ch] [rbp-44h]
  int v44; // [rsp+44h] [rbp-3Ch]
  int v45; // [rsp+48h] [rbp-38h]
  DirectUI::Element *v46; // [rsp+50h] [rbp-30h]
  unsigned int v47; // [rsp+58h] [rbp-28h]
  unsigned int LayoutChildCount; // [rsp+5Ch] [rbp-24h]
  struct DirectUI::Value *Children; // [rsp+60h] [rbp-20h] BYREF
  struct DirectUI::Value *v50; // [rsp+68h] [rbp-18h] BYREF
  DirectUI::Value *v51; // [rsp+70h] [rbp-10h] BYREF

  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a3);
  if ( !LayoutChildCount )
    return (struct tagSIZE)a2;
  v42 = 0LL;
  v45 = (int)a5;
  v44 = a4;
  Children = (struct DirectUI::Value *)DirectUI::Element::GetChildren(a3, &v51);
  v8 = 0;
  left = 0;
  v47 = 0;
  v10 = Children;
  v11 = 0;
  right = 0;
  v13 = 0;
  v14 = 0;
  v43 = 0LL;
  v15 = this;
  while ( 1 )
  {
    ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(v15, a3, v8, v10);
    v46 = ChildFromLayoutIndex;
    v15 = this;
    if ( ChildFromLayoutIndex == this[5] || ChildFromLayoutIndex == this[4] )
      goto LABEL_18;
    DirectUI::Element::_UpdateDesiredSize(
      ChildFromLayoutIndex,
      (unsigned int)&v42,
      a4,
      (struct DirectUI::Surface *)(unsigned int)a5);
    Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, &v50);
    LayoutPos = DirectUI::Element::GetLayoutPos(v46);
    switch ( LayoutPos )
    {
      case 0:
        v19 = v42;
        if ( (v14 & 1) != 0 )
        {
          if ( left <= Margin->left )
            left = Margin->left;
          v19 = left + v42;
          LODWORD(v42) = left + v42;
        }
        left = Margin->right;
        v14 |= 1u;
LABEL_8:
        v20 = HIDWORD(v42);
        if ( (v14 & 2) != 0 )
        {
          top = v11;
          if ( v11 <= Margin->top )
            top = Margin->top;
          v20 = top + HIDWORD(v42);
          HIDWORD(v42) += top;
        }
        if ( (v14 & 8) != 0 )
        {
          bottom = v13;
          if ( v13 <= Margin->bottom )
            bottom = Margin->bottom;
          v20 += bottom;
          HIDWORD(v42) = v20;
        }
        v21 = v44;
        if ( v19 > v44 )
        {
          v44 = 0;
          v19 = v21;
          LODWORD(v42) = v21;
        }
        else
        {
          v44 -= v19;
        }
        v22 = (int)v43 - v19 < 0;
        v23 = v43 - v19;
        LODWORD(v43) = v43 - v19;
        if ( v22 )
        {
          *(_DWORD *)a2 -= v23;
          LODWORD(v43) = 0;
        }
        if ( v20 - HIDWORD(v43) > 0 )
        {
          *((_DWORD *)a2 + 1) += v20 - HIDWORD(v43);
          HIDWORD(v43) = v20;
        }
        goto LABEL_16;
      case 1:
        v33 = HIDWORD(v42);
        if ( (v14 & 2) != 0 )
        {
          if ( v11 <= Margin->top )
            v11 = Margin->top;
          v33 = v11 + HIDWORD(v42);
          HIDWORD(v42) += v11;
        }
        v11 = Margin->bottom;
        v14 |= 2u;
        break;
      case 2:
        v19 = v42;
        if ( (v14 & 4) != 0 )
        {
          if ( right <= Margin->right )
            right = Margin->right;
          v19 = right + v42;
          LODWORD(v42) = right + v42;
        }
        right = Margin->left;
        v14 |= 4u;
        goto LABEL_8;
      case 3:
        v33 = HIDWORD(v42);
        if ( (v14 & 8) != 0 )
        {
          if ( v13 <= Margin->bottom )
            v13 = Margin->bottom;
          v33 = v13 + HIDWORD(v42);
          HIDWORD(v42) += v13;
        }
        v13 = Margin->top;
        v14 |= 8u;
        break;
      default:
        v33 = HIDWORD(v42);
        break;
    }
    v34 = v42;
    if ( (v14 & 1) != 0 )
    {
      v35 = left;
      if ( left <= Margin->left )
        v35 = Margin->left;
      v34 = v35 + v42;
      LODWORD(v42) = v35 + v42;
    }
    if ( (v14 & 4) != 0 )
    {
      v36 = right;
      if ( right <= Margin->right )
        v36 = Margin->right;
      v34 += v36;
      LODWORD(v42) = v34;
    }
    v37 = v45;
    if ( v33 <= v45 )
    {
      v45 -= v33;
    }
    else
    {
      v45 = 0;
      v33 = v37;
      HIDWORD(v42) = v37;
    }
    v22 = HIDWORD(v43) - v33 < 0;
    v38 = HIDWORD(v43) - v33;
    HIDWORD(v43) -= v33;
    if ( v22 )
    {
      *((_DWORD *)a2 + 1) -= v38;
      HIDWORD(v43) = 0;
    }
    if ( v34 - (int)v43 > 0 )
    {
      *(_DWORD *)a2 += v34 - v43;
      LODWORD(v43) = v34;
    }
LABEL_16:
    DirectUI::Value::Release(v50);
    if ( !v44 && !v45 )
      break;
    v15 = this;
LABEL_18:
    v10 = Children;
    v8 = v47 + 1;
    v47 = v8;
    if ( v8 >= LayoutChildCount )
      goto LABEL_19;
  }
  v8 = v47;
LABEL_19:
  if ( v8 == LayoutChildCount )
  {
    v24 = this[5];
    if ( v24 )
    {
      v42 = **(_QWORD **)&DirectUI::Element::_UpdateDesiredSize(
                            v24,
                            (unsigned int)&v50,
                            a4,
                            (struct DirectUI::Surface *)(unsigned int)a5);
      v41 = DirectUI::Element::GetMargin(this[5], &Children);
      v25 = v42;
      if ( (v14 & 1) != 0 )
      {
        if ( left <= v41->left )
          left = v41->left;
        v25 = left + v42;
      }
      v26 = HIDWORD(v42);
      if ( (v14 & 2) != 0 )
      {
        if ( v11 <= v41->top )
          v11 = v41->top;
        v26 = v11 + HIDWORD(v42);
      }
      if ( (v14 & 4) != 0 )
      {
        if ( right <= v41->right )
          right = v41->right;
        v25 += right;
      }
      if ( (v14 & 8) != 0 )
      {
        if ( v13 <= v41->bottom )
          v13 = v41->bottom;
        v26 += v13;
      }
      DirectUI::Value::Release(Children);
    }
    else
    {
      if ( (v14 & 5) != 0 )
      {
        v25 = right;
        if ( (v14 & 5) == 5 )
        {
          if ( left > right )
            v25 = left;
        }
        else if ( (v14 & 1) != 0 )
        {
          v25 = left;
        }
      }
      else
      {
        v25 = 0;
      }
      if ( (v14 & 0xA) != 0 )
      {
        v26 = v13;
        if ( (v14 & 0xA) == 0xA )
        {
          if ( v11 > v13 )
            v26 = v11;
        }
        else if ( (v14 & 2) != 0 )
        {
          v26 = v11;
        }
      }
      else
      {
        v26 = 0;
      }
    }
    v27 = v25 - v43;
    if ( v27 > 0 )
      *(_DWORD *)a2 += v27;
    v28 = v26 - HIDWORD(v43);
    if ( v28 > 0 )
      *((_DWORD *)a2 + 1) += v28;
  }
  v29 = this[4];
  if ( v29 )
    DirectUI::Element::_UpdateDesiredSize(
      v29,
      (unsigned int)&Children,
      a4,
      (struct DirectUI::Surface *)(unsigned int)a5);
  DirectUI::Value::Release(v51);
  v30 = a4;
  if ( *(_DWORD *)a2 < a4 )
    v30 = *(_DWORD *)a2;
  *(_DWORD *)a2 = v30;
  v31 = (int)a5;
  if ( *((_DWORD *)a2 + 1) < (int)a5 )
    v31 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v31;
  return (struct tagSIZE)a2;
}
