/*
 * XREFs of ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z
 *     ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z
 *     __security_check_cookie
 */

void __fastcall DirectUI::OverflowLayout::DoLayout(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        LONG a3,
        LONG a4)
{
  unsigned int LayoutChildCount; // r12d
  __int64 v9; // rcx
  __int64 Children; // rax
  DirectUI::OverflowLayout *v11; // rdi
  struct tagSIZE v12; // rbx
  __int64 v13; // rdx
  char v14; // al
  unsigned int v15; // r14d
  DirectUI::OverflowLayout *v16; // rcx
  bool v17; // r13
  struct DirectUI::Element *v18; // rdi
  __int64 ChildFromLayoutIndex; // rax
  struct DirectUI::Element *v20; // r9
  struct tagSIZE *v21; // rax
  unsigned int v22; // r13d
  struct DirectUI::Element *v23; // r9
  unsigned int v24; // ebx
  __int64 v25; // rdi
  __int64 v26; // rax
  struct DirectUI::Element *v27; // [rsp+28h] [rbp-69h]
  struct tagRECT *v28; // [rsp+30h] [rbp-61h]
  struct tagRECT *v29; // [rsp+38h] [rbp-59h]
  struct tagSIZE *v30; // [rsp+40h] [rbp-51h]
  int v31; // [rsp+48h] [rbp-49h]
  char v32; // [rsp+58h] [rbp-39h]
  _BYTE v33[3]; // [rsp+59h] [rbp-38h] BYREF
  _DWORD v34[3]; // [rsp+5Ch] [rbp-35h]
  unsigned int v35; // [rsp+68h] [rbp-29h]
  struct tagSIZE v36; // [rsp+70h] [rbp-21h]
  struct tagSIZE v37; // [rsp+78h] [rbp-19h] BYREF
  __int64 v38; // [rsp+80h] [rbp-11h]
  __int64 v39; // [rsp+88h] [rbp-9h] BYREF
  struct tagRECT v40; // [rsp+90h] [rbp-1h] BYREF
  __int64 v41; // [rsp+A0h] [rbp+Fh] BYREF
  struct tagRECT v42; // [rsp+A8h] [rbp+17h] BYREF

  v35 = a4;
  v34[0] = a3;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((__int64)this, (__int64)a2);
  if ( !LayoutChildCount )
  {
    return;
  }
  v9 = *((_QWORD *)this + 4);
  v36.cx = a3;
  v36.cy = a4;
  *(_QWORD *)&v40.left = 0LL;
  v40.right = a3;
  v40.bottom = a4;
  v37 = 0LL;
  *(_QWORD *)&v34[1] = 0LL;
  v39 = 0LL;
  if ( v9 )
  {
    v37 = *(struct tagSIZE *)DirectUI::Element::GetDesiredSize(v9);
    *(_QWORD *)&v34[1] = DirectUI::Element::GetMargin(*((_QWORD *)this + 4), (__int64)&v39);
  }
  Children = DirectUI::Element::GetChildren((__int64)a2, (__int64)&v41);
  v11 = (DirectUI::OverflowLayout *)*((_QWORD *)this + 4);
  v12 = v36;
  v13 = Children;
  v38 = Children;
  v14 = 1;
  v32 = 1;
  v33[0] = 0;
  v15 = 0;
  v42 = 0LL;
  v16 = v11;
  v33[1] = v11 == 0LL;
  v17 = v11 == 0LL;
  do
  {
    v18 = v16;
    if ( !v14 )
    {
      break;
    }
    ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex((__int64)this, (__int64)a2, v15, v13);
    v18 = (struct DirectUI::Element *)*((_QWORD *)this + 4);
    v20 = (struct DirectUI::Element *)ChildFromLayoutIndex;
    if ( (struct DirectUI::Element *)ChildFromLayoutIndex == v18 )
    {
      v17 = 1;
    }
    else if ( ChildFromLayoutIndex != *((_QWORD *)this + 5) )
    {
      if ( v18 && v15 < LayoutChildCount - (2 - v17) )
      {
        v21 = &v37;
      }
      else
      {
        v21 = 0LL;
      }
      v14 = DirectUI::OverflowLayout::_PlaceInLayout(
              *(DirectUI::OverflowLayout **)&v34[1],
              a2,
              v12,
              v20,
              (struct DirectUI::MARGINFLAGS *)v33,
              &v40,
              &v42,
              v21,
              *(const struct tagRECT **)&v34[1]);
      v18 = (struct DirectUI::Element *)*((_QWORD *)this + 4);
      v32 = v14;
      goto LABEL_14;
    }
    v14 = v32;
LABEL_14:
    v13 = v38;
    ++v15;
    v16 = v18;
  }
  while ( v15 < LayoutChildCount );
  v22 = v35;
  if ( v18 )
  {
    if ( v14 )
    {
      LODWORD(v30) = 0;
      LODWORD(v29) = 0;
      LODWORD(v28) = 0;
      LODWORD(v27) = 0;
      DirectUI::Layout::UpdateLayoutRect(
        (__int64)a2,
        v34[0],
        v35,
        (__int64)v18,
        (__int64)v27,
        (__int64)v28,
        (__int64)v29,
        (__int64)v30);
      DirectUI::Element::SetVisible((__int64)v18, 0LL);
    }
    else
    {
      DirectUI::OverflowLayout::_PlaceInLayout(
        v16,
        a2,
        v12,
        v18,
        (struct DirectUI::MARGINFLAGS *)v33,
        &v40,
        &v42,
        0LL,
        *(const struct tagRECT **)&v34[1]);
    }
  }
  v23 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
  if ( !v23 || v23 == *((struct DirectUI::Element **)this + 4) )
  {
LABEL_20:
    v24 = v34[0];
  }
  else
  {
    if ( v32 )
    {
      DirectUI::OverflowLayout::_PlaceInLayout(
        v16,
        a2,
        v12,
        v23,
        (struct DirectUI::MARGINFLAGS *)v33,
        &v40,
        &v42,
        0LL,
        *(const struct tagRECT **)&v34[1]);
      goto LABEL_20;
    }
    v24 = v34[0];
    LODWORD(v27) = 0;
    DirectUI::UpdateLayoutRectAndSetVisible(
      a2,
      (struct DirectUI::Element *)v34[0],
      v22,
      (__int64)v23,
      v27,
      0,
      0,
      0,
      v31);
  }
  if ( v15 < LayoutChildCount )
  {
    v25 = v38;
    do
    {
      v26 = DirectUI::Layout::GetChildFromLayoutIndex((__int64)this, (__int64)a2, v15, v25);
      if ( v26 != *((_QWORD *)this + 4) && v26 != *((_QWORD *)this + 5) )
      {
        LODWORD(v27) = 0;
        DirectUI::UpdateLayoutRectAndSetVisible(a2, (struct DirectUI::Element *)v24, v22, v26, v27, 0, 0, 0, v31);
      }
      ++v15;
    }
    while ( v15 < LayoutChildCount );
  }
  DirectUI::Value::Release(v41);
  SafeRelease<DirectUI::Value>(&v39);
}
