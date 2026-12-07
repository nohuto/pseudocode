/*
 * XREFs of ?GetAdjacent@OverflowLayout@DirectUI@@UEAAPEAVElement@2@PEAV32@0HPEBUNavReference@2@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

struct DirectUI::Element *__fastcall DirectUI::OverflowLayout::GetAdjacent(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        unsigned int a4,
        const struct DirectUI::NavReference *a5,
        unsigned int a6)
{
  __int64 v10; // rbx
  __int64 v11; // rdi
  int LayoutIndexFromChild; // r15d
  int LayoutPos; // ebp
  bool v14; // zf
  __int64 v15; // r13
  int v16; // r12d
  unsigned int v17; // r14d
  DirectUI::OverflowLayout *v18; // rdi
  __int64 ChildFromLayoutIndex; // rax
  int v20; // eax
  __int64 v21; // rcx
  unsigned int v22; // r14d
  __int64 v23; // rax
  __int64 v24; // rdi
  __int64 v25; // r14
  __int64 v26; // rbp
  int v27; // eax
  int v28; // eax
  int v29; // eax
  bool v30; // zf
  unsigned int LayoutChildCount; // [rsp+30h] [rbp-78h]
  int v33; // [rsp+34h] [rbp-74h]
  __int64 Children; // [rsp+38h] [rbp-70h]
  __int64 v35; // [rsp+40h] [rbp-68h]
  __int64 v36; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v37[8]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v38; // [rsp+58h] [rbp-50h]
  char v41; // [rsp+C8h] [rbp+20h]

  if ( (a4 & 1) == 0 )
  {
    v10 = 0LL;
    LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((__int64)this, (__int64)a2);
    v11 = 0LL;
    LayoutIndexFromChild = -1;
    Children = DirectUI::Element::GetChildren((__int64)a2, (__int64)&v36);
    LayoutPos = 0;
    if ( a3 == a2 )
    {
LABEL_68:
      DirectUI::Value::Release(v36);
      return (struct DirectUI::Element *)v10;
    }
    if ( !a3 )
    {
      if ( a4 == 8 )
      {
        LayoutPos = 2;
      }
      else if ( a4 != 10 )
      {
        if ( a4 == 12 )
        {
          LayoutPos = 3;
        }
        else
        {
          LayoutPos = a4 == 14;
        }
      }
      goto LABEL_22;
    }
    LayoutPos = DirectUI::Element::GetLayoutPos((__int64)a3);
    if ( LayoutPos != 4 )
    {
      LayoutIndexFromChild = DirectUI::Layout::GetLayoutIndexFromChild((__int64)this, (__int64)a2, (__int64)a3);
      if ( LayoutPos )
      {
        switch ( LayoutPos )
        {
          case 1:
            v14 = a4 == 14;
            break;
          case 2:
            v14 = a4 == 8;
            break;
          case 3:
            v14 = a4 == 12;
            break;
          default:
            goto LABEL_66;
        }
        if ( !v14 )
        {
          goto LABEL_66;
        }
      }
      else if ( a4 != 10 )
      {
        goto LABEL_66;
      }
LABEL_22:
      DirectUI::NavScoring::Init((__int64)v37, (__int64)a2, a4, (__int64)a5);
      v41 = 0;
      v15 = 0LL;
      if ( LayoutPos )
      {
        if ( LayoutPos == 1 )
        {
          v16 = 3;
        }
        else
        {
          v16 = LayoutPos == 3;
        }
      }
      else
      {
        v16 = 2;
      }
      v17 = LayoutIndexFromChild + 1;
      if ( LayoutIndexFromChild + 1 < LayoutChildCount )
      {
        v18 = this;
        do
        {
          ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex((__int64)v18, (__int64)a2, v17, Children);
          v35 = ChildFromLayoutIndex;
          if ( ChildFromLayoutIndex != *((_QWORD *)v18 + 5) )
          {
            v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)ChildFromLayoutIndex + 152LL))(
                    ChildFromLayoutIndex,
                    0LL,
                    a4,
                    a5,
                    a6);
            if ( v11 )
            {
              v20 = DirectUI::Element::GetLayoutPos(v35);
              v33 = v20;
              if ( !v41 && v20 == LayoutPos )
              {
                goto LABEL_67;
              }
              if ( v20 == v16 )
              {
                v15 = v11;
              }
              else
              {
                if ( (unsigned int)DirectUI::NavScoring::TrackScore((__int64)v37, v35, v11) )
                {
                  goto LABEL_43;
                }
                v20 = v33;
                v41 = 1;
              }
              if ( v20 == LayoutPos )
              {
LABEL_43:
                v11 = v38;
                goto LABEL_67;
              }
            }
            v18 = this;
          }
          ++v17;
        }
        while ( v17 < LayoutChildCount );
      }
      v21 = *((_QWORD *)this + 5);
      if ( v21 )
      {
        v22 = a6;
        v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v21 + 152LL))(
                v21,
                0LL,
                a4,
                a5,
                a6);
        if ( v23 )
        {
          DirectUI::NavScoring::TrackScore((__int64)v37, *((_QWORD *)this + 5), v23);
        }
      }
      else
      {
        v22 = a6;
      }
      v11 = v38;
      if ( !v38 )
      {
        if ( !v15 )
        {
          while ( LayoutIndexFromChild > 0 && !v15 )
          {
            v24 = DirectUI::Layout::GetChildFromLayoutIndex(
                    (__int64)this,
                    (__int64)a2,
                    (unsigned int)--LayoutIndexFromChild,
                    Children);
            if ( (unsigned int)DirectUI::Element::GetLayoutPos(v24) == v16 )
            {
              v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v24 + 152LL))(
                      v24,
                      0LL,
                      a4,
                      a5,
                      v22);
            }
          }
        }
        v11 = v15;
      }
LABEL_67:
      v10 = v11;
      goto LABEL_68;
    }
    LayoutIndexFromChild = LayoutChildCount;
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
LABEL_66:
          if ( LayoutIndexFromChild <= 0 || v11 )
          {
            goto LABEL_67;
          }
          v25 = DirectUI::Layout::GetChildFromLayoutIndex(
                  (__int64)this,
                  (__int64)a2,
                  (unsigned int)--LayoutIndexFromChild,
                  Children);
          v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v25 + 152LL))(
                  v25,
                  0LL,
                  a4,
                  a5,
                  a6);
        }
        while ( !v26 );
        v27 = DirectUI::Element::GetLayoutPos(v25);
        if ( v27 )
        {
          break;
        }
        if ( a4 == 8 )
        {
          v11 = v26;
        }
      }
      v28 = v27 - 1;
      if ( !v28 )
      {
        v30 = a4 == 12;
        goto LABEL_61;
      }
      v29 = v28 - 1;
      if ( !v29 )
      {
        break;
      }
      if ( v29 == 1 )
      {
        v30 = a4 == 14;
LABEL_61:
        if ( v30 )
        {
          v11 = v26;
        }
      }
    }
    v30 = a4 == 10;
    goto LABEL_61;
  }
  return DirectUI::Layout::GetAdjacent(this, a2, a3, a4, a5, a6);
}
