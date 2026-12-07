/*
 * XREFs of ?GetAdjacent@ShellItemLinkFitter@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
struct DirectUI::Element *__fastcall ShellItemLinkFitter::GetAdjacent(
        ShellItemLinkFitter *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  const struct DirectUI::NavReference *v5; // r13
  unsigned int v6; // esi
  ShellItemLinkFitter *v7; // rbx
  unsigned int v8; // ebp
  __int64 v9; // rdi
  _DWORD *Children; // rax
  _DWORD *v11; // r14
  unsigned int v12; // ebp
  unsigned int v13; // r15d
  _QWORD *v14; // rax
  __int64 v15; // r12
  _QWORD *v16; // rsi
  __int64 v17; // rsi
  __int16 ID; // bx
  __int64 v20; // [rsp+20h] [rbp-88h]
  unsigned int v21; // [rsp+34h] [rbp-74h]
  ShellItemLinkFitter *v22; // [rsp+38h] [rbp-70h]
  __int64 v23; // [rsp+40h] [rbp-68h]
  __int64 v24; // [rsp+48h] [rbp-60h] BYREF

  v5 = a4;
  v6 = a3;
  v21 = a3;
  v7 = this;
  v22 = this;
  v8 = a5;
  v9 = 0LL;
  if ( (((_DWORD)a3 - 12) & 0xFFFFFFFD) != 0 )
  {
    goto LABEL_21;
  }
  if ( !a2 )
  {
    v23 = *((_QWORD *)a4 + 1);
    if ( !v23 )
    {
      goto LABEL_20;
    }
    v24 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v24);
    v11 = Children;
    if ( Children )
    {
      v12 = *Children & 0xFFFFFFF;
      v13 = 0;
      if ( v12 )
      {
        v14 = Children + 2;
        v15 = 0LL;
        while ( 1 )
        {
          v16 = (*v11 & 0x10000000) != 0 ? (_QWORD *)*v14 : v14;
          v17 = v16[v15];
          if ( (unsigned int)DirectUI::Element::GetLayoutPos(v17) != -3 )
          {
            if ( (unsigned __int8)DirectUI::Element::GetVisible(v17) )
            {
              if ( (DirectUI::Element::GetActive(v17) & 2) != 0 )
              {
                ID = DirectUI::Element::GetID(v17);
                if ( ID == (unsigned __int16)DirectUI::Element::GetID(v23) )
                {
                  break;
                }
              }
            }
          }
          ++v13;
          ++v15;
          if ( v13 >= v12 )
          {
            goto LABEL_17;
          }
          v14 = v11 + 2;
        }
        v9 = v17;
LABEL_17:
        v6 = v21;
        v7 = v22;
      }
      v8 = a5;
    }
    CValuePtr::Release((CValuePtr *)&v24);
    if ( !v9 )
    {
LABEL_20:
      a4 = v5;
      a3 = v6;
      a2 = 0LL;
      this = v7;
LABEL_21:
      LODWORD(v20) = v8;
      return (struct DirectUI::Element *)DirectUI::Element::GetAdjacent(
                                           (__int64)this,
                                           (__int64)a2,
                                           a3,
                                           (__int64)a4,
                                           v20);
    }
  }
  return (struct DirectUI::Element *)v9;
}
