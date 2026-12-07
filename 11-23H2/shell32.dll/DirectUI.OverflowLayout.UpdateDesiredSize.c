/*
 * XREFs of ?UpdateDesiredSize@OverflowLayout@DirectUI@@UEAA?AUtagSIZE@@PEAVElement@2@HHPEAVSurface@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall DirectUI::OverflowLayout::UpdateDesiredSize(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        unsigned int a4,
        struct DirectUI::Surface *a5,
        __int64 a6)
{
  unsigned int v9; // ecx
  int v10; // edi
  __int64 v11; // rdx
  int v12; // r13d
  int v13; // r12d
  int v14; // r15d
  char v15; // bl
  DirectUI::OverflowLayout *v16; // rax
  __int64 ChildFromLayoutIndex; // rsi
  int *Margin; // rsi
  int LayoutPos; // eax
  int v20; // ecx
  int v21; // edx
  int v22; // eax
  bool v23; // sf
  int v24; // esi
  __int64 v25; // rcx
  int v26; // esi
  int v27; // edi
  int v28; // esi
  int v29; // edi
  __int64 v30; // rcx
  unsigned int v31; // eax
  int v32; // eax
  int v34; // ecx
  int v35; // edx
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // esi
  int v40; // eax
  int v41; // eax
  int *v42; // rax
  __int64 v43; // [rsp+30h] [rbp-50h] BYREF
  __int64 v44; // [rsp+3Ch] [rbp-44h]
  int v45; // [rsp+44h] [rbp-3Ch]
  int v46; // [rsp+48h] [rbp-38h]
  __int64 v47; // [rsp+50h] [rbp-30h]
  unsigned int v48; // [rsp+58h] [rbp-28h]
  unsigned int LayoutChildCount; // [rsp+5Ch] [rbp-24h]
  __int64 Children; // [rsp+60h] [rbp-20h] BYREF
  __int64 v51; // [rsp+68h] [rbp-18h] BYREF
  __int64 v52; // [rsp+70h] [rbp-10h] BYREF

  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((__int64)this, a3);
  if ( !LayoutChildCount )
  {
    return (struct tagSIZE)a2;
  }
  v43 = 0LL;
  v46 = (int)a5;
  v45 = a4;
  Children = DirectUI::Element::GetChildren(a3, (__int64)&v52);
  v9 = 0;
  v10 = 0;
  v48 = 0;
  v11 = Children;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v44 = 0LL;
  v16 = this;
  while ( 1 )
  {
    ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex((__int64)v16, a3, v9, v11);
    v47 = ChildFromLayoutIndex;
    v16 = this;
    if ( ChildFromLayoutIndex == *((_QWORD *)this + 5) || ChildFromLayoutIndex == *((_QWORD *)this + 4) )
    {
      goto LABEL_18;
    }
    DirectUI::Element::_UpdateDesiredSize(ChildFromLayoutIndex, (__int64)&v43, a4, (unsigned int)a5, a6);
    Margin = (int *)DirectUI::Element::GetMargin(ChildFromLayoutIndex, (__int64)&v51);
    LayoutPos = DirectUI::Element::GetLayoutPos(v47);
    switch ( LayoutPos )
    {
      case 0:
        v20 = v43;
        if ( (v15 & 1) != 0 )
        {
          if ( v10 <= *Margin )
          {
            v10 = *Margin;
          }
          v20 = v10 + v43;
          LODWORD(v43) = v10 + v43;
        }
        v10 = Margin[2];
        v15 |= 1u;
LABEL_8:
        v21 = HIDWORD(v43);
        if ( (v15 & 2) != 0 )
        {
          v40 = v12;
          if ( v12 <= Margin[1] )
          {
            v40 = Margin[1];
          }
          v21 = v40 + HIDWORD(v43);
          HIDWORD(v43) += v40;
        }
        if ( (v15 & 8) != 0 )
        {
          v41 = v14;
          if ( v14 <= Margin[3] )
          {
            v41 = Margin[3];
          }
          v21 += v41;
          HIDWORD(v43) = v21;
        }
        v22 = v45;
        if ( v20 > v45 )
        {
          v45 = 0;
          v20 = v22;
          LODWORD(v43) = v22;
        }
        else
        {
          v45 -= v20;
        }
        v23 = (int)v44 - v20 < 0;
        v24 = v44 - v20;
        LODWORD(v44) = v44 - v20;
        if ( v23 )
        {
          *(_DWORD *)a2 -= v24;
          LODWORD(v44) = 0;
        }
        if ( v21 - HIDWORD(v44) > 0 )
        {
          *((_DWORD *)a2 + 1) += v21 - HIDWORD(v44);
          HIDWORD(v44) = v21;
        }
        goto LABEL_16;
      case 1:
        v34 = HIDWORD(v43);
        if ( (v15 & 2) != 0 )
        {
          if ( v12 <= Margin[1] )
          {
            v12 = Margin[1];
          }
          v34 = v12 + HIDWORD(v43);
          HIDWORD(v43) += v12;
        }
        v12 = Margin[3];
        v15 |= 2u;
        break;
      case 2:
        v20 = v43;
        if ( (v15 & 4) != 0 )
        {
          if ( v13 <= Margin[2] )
          {
            v13 = Margin[2];
          }
          v20 = v13 + v43;
          LODWORD(v43) = v13 + v43;
        }
        v13 = *Margin;
        v15 |= 4u;
        goto LABEL_8;
      case 3:
        v34 = HIDWORD(v43);
        if ( (v15 & 8) != 0 )
        {
          if ( v14 <= Margin[3] )
          {
            v14 = Margin[3];
          }
          v34 = v14 + HIDWORD(v43);
          HIDWORD(v43) += v14;
        }
        v14 = Margin[1];
        v15 |= 8u;
        break;
      default:
        v34 = HIDWORD(v43);
        break;
    }
    v35 = v43;
    if ( (v15 & 1) != 0 )
    {
      v36 = v10;
      if ( v10 <= *Margin )
      {
        v36 = *Margin;
      }
      v35 = v36 + v43;
      LODWORD(v43) = v36 + v43;
    }
    if ( (v15 & 4) != 0 )
    {
      v37 = v13;
      if ( v13 <= Margin[2] )
      {
        v37 = Margin[2];
      }
      v35 += v37;
      LODWORD(v43) = v35;
    }
    v38 = v46;
    if ( v34 <= v46 )
    {
      v46 -= v34;
    }
    else
    {
      v46 = 0;
      v34 = v38;
      HIDWORD(v43) = v38;
    }
    v23 = HIDWORD(v44) - v34 < 0;
    v39 = HIDWORD(v44) - v34;
    HIDWORD(v44) -= v34;
    if ( v23 )
    {
      *((_DWORD *)a2 + 1) -= v39;
      HIDWORD(v44) = 0;
    }
    if ( v35 - (int)v44 > 0 )
    {
      *(_DWORD *)a2 += v35 - v44;
      LODWORD(v44) = v35;
    }
LABEL_16:
    DirectUI::Value::Release(v51);
    if ( !v45 && !v46 )
    {
      break;
    }
    v16 = this;
LABEL_18:
    v11 = Children;
    v9 = v48 + 1;
    v48 = v9;
    if ( v9 >= LayoutChildCount )
    {
      goto LABEL_19;
    }
  }
  v9 = v48;
LABEL_19:
  if ( v9 == LayoutChildCount )
  {
    v25 = *((_QWORD *)this + 5);
    if ( v25 )
    {
      v43 = *(_QWORD *)DirectUI::Element::_UpdateDesiredSize(v25, (__int64)&v51, a4, (unsigned int)a5, a6);
      v42 = (int *)DirectUI::Element::GetMargin(*((_QWORD *)this + 5), (__int64)&Children);
      v26 = v43;
      if ( (v15 & 1) != 0 )
      {
        if ( v10 <= *v42 )
        {
          v10 = *v42;
        }
        v26 = v10 + v43;
      }
      v27 = HIDWORD(v43);
      if ( (v15 & 2) != 0 )
      {
        if ( v12 <= v42[1] )
        {
          v12 = v42[1];
        }
        v27 = v12 + HIDWORD(v43);
      }
      if ( (v15 & 4) != 0 )
      {
        if ( v13 <= v42[2] )
        {
          v13 = v42[2];
        }
        v26 += v13;
      }
      if ( (v15 & 8) != 0 )
      {
        if ( v14 <= v42[3] )
        {
          v14 = v42[3];
        }
        v27 += v14;
      }
      DirectUI::Value::Release(Children);
    }
    else
    {
      if ( (v15 & 5) != 0 )
      {
        v26 = v13;
        if ( (v15 & 5) == 5 )
        {
          if ( v10 > v13 )
          {
            v26 = v10;
          }
        }
        else if ( (v15 & 1) != 0 )
        {
          v26 = v10;
        }
      }
      else
      {
        v26 = 0;
      }
      if ( (v15 & 0xA) != 0 )
      {
        v27 = v14;
        if ( (v15 & 0xA) == 0xA )
        {
          if ( v12 > v14 )
          {
            v27 = v12;
          }
        }
        else if ( (v15 & 2) != 0 )
        {
          v27 = v12;
        }
      }
      else
      {
        v27 = 0;
      }
    }
    v28 = v26 - v44;
    if ( v28 > 0 )
    {
      *(_DWORD *)a2 += v28;
    }
    v29 = v27 - HIDWORD(v44);
    if ( v29 > 0 )
    {
      *((_DWORD *)a2 + 1) += v29;
    }
  }
  v30 = *((_QWORD *)this + 4);
  if ( v30 )
  {
    DirectUI::Element::_UpdateDesiredSize(v30, (__int64)&Children, a4, (unsigned int)a5, a6);
  }
  DirectUI::Value::Release(v52);
  v31 = a4;
  if ( *(_DWORD *)a2 < (signed int)a4 )
  {
    v31 = *(_DWORD *)a2;
  }
  *(_DWORD *)a2 = v31;
  v32 = (int)a5;
  if ( *((_DWORD *)a2 + 1) < (int)a5 )
  {
    v32 = *((_DWORD *)a2 + 1);
  }
  *((_DWORD *)a2 + 1) = v32;
  return (struct tagSIZE)a2;
}
