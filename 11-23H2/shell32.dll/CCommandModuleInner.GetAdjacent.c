/*
 * XREFs of ?GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
struct DirectUI::Element *__fastcall CCommandModuleInner::GetAdjacent(
        CCommandModuleInner *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  __int64 v8; // rbx
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // eax
  int v13; // edi
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rsi
  unsigned __int8 Visible; // al
  int v17; // ecx
  _DWORD *v18; // rax
  int v19; // r12d
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rdi
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  struct DirectUI::Element *v24; // rcx
  int v25; // r13d
  int v26; // esi
  int v27; // edi
  int v28; // r9d
  __int64 v29; // rdx
  __int64 i; // r8
  int v31; // eax
  int v32; // r8d
  int v33; // edx
  unsigned __int16 v34; // ax
  _DWORD *v35; // rax
  int *Extent; // rax
  char Enabled; // al
  __int64 v38; // rax
  int v40; // [rsp+30h] [rbp-88h]
  int v41; // [rsp+34h] [rbp-84h] BYREF
  int v42; // [rsp+38h] [rbp-80h] BYREF
  int v43; // [rsp+3Ch] [rbp-7Ch] BYREF
  int v44; // [rsp+40h] [rbp-78h]
  unsigned int v45; // [rsp+44h] [rbp-74h]
  struct DirectUI::Element *v46; // [rsp+48h] [rbp-70h]
  __int64 v47; // [rsp+50h] [rbp-68h]
  struct DirectUI::Element *v48; // [rsp+58h] [rbp-60h]
  struct DirectUI::Element *v49; // [rsp+60h] [rbp-58h]
  const struct DirectUI::NavReference *v50; // [rsp+68h] [rbp-50h]
  __int64 v51; // [rsp+70h] [rbp-48h] BYREF

  v50 = a4;
  v45 = a5;
  v8 = 0LL;
  CCommandModuleInner::_GetDisplayedAndTotalCommands(this, &v42, &v43, &v41);
  if ( !v42 )
  {
    return (struct DirectUI::Element *)v8;
  }
  if ( (a3 & 1) != 0 )
  {
    if ( a2 )
    {
      return (struct DirectUI::Element *)v8;
    }
    v9 = 0;
    v10 = *((_QWORD *)this + 30);
    v11 = 0LL;
    while ( 1 )
    {
      v12 = v10 ? *(_DWORD *)v10 : 0;
      if ( v9 >= v12 )
      {
        goto LABEL_67;
      }
      v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + v11) + 24LL);
      ++v9;
      v11 += 8LL;
      if ( v8 )
      {
        goto LABEL_68;
      }
    }
  }
  if ( v42 >= v43 )
  {
    v13 = 0;
    v47 = 0LL;
  }
  else
  {
    v13 = 1;
    v47 = 1LL;
  }
  v14 = StrToID((__int64)L"PreviewButton");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v14);
  v49 = Descendent;
  Visible = DirectUI::Element::GetVisible((__int64)Descendent);
  v44 = Visible;
  v17 = v13 + 1;
  if ( !Visible )
  {
    v17 = v13;
  }
  v18 = (_DWORD *)*((_QWORD *)this + 30);
  if ( v18 )
  {
    LODWORD(v18) = *v18;
  }
  v19 = v17 + (_DWORD)v18;
  if ( a3 == 8 )
  {
    v40 = v17 + (_DWORD)v18;
    if ( !v19 )
    {
      return (struct DirectUI::Element *)v8;
    }
  }
  else
  {
    if ( a3 != 10 )
    {
      return (struct DirectUI::Element *)v8;
    }
    v40 = 1;
  }
  if ( !a2 )
  {
    return (struct DirectUI::Element *)v8;
  }
  v20 = StrToID((__int64)L"HelpButton");
  v21 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v20);
  v48 = v21;
  v22 = StrToID((__int64)L"OverflowButton");
  v23 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v22);
  v24 = v23;
  v46 = v23;
  v25 = v41;
  if ( a2 == v21 )
  {
    v26 = v19;
    v27 = v19;
LABEL_28:
    v28 = v40;
    goto LABEL_41;
  }
  if ( a2 == Descendent )
  {
    v26 = v19 - 1;
    v27 = v19 - 1;
    goto LABEL_28;
  }
  v28 = v40;
  if ( a2 == v23 )
  {
    v26 = -1;
    if ( a3 == 10 )
    {
      v27 = v41 - 1;
    }
    else
    {
      v27 = v41;
    }
  }
  else
  {
    v26 = 0;
    v29 = *((_QWORD *)this + 30);
    for ( i = 0LL; ; i += 8LL )
    {
      v31 = v29 ? *(_DWORD *)v29 : 0;
      if ( v26 >= v31 || *(struct DirectUI::Element **)(*(_QWORD *)(*(_QWORD *)(v29 + 8) + i) + 24LL) == a2 )
      {
        break;
      }
      ++v26;
    }
    v27 = v26;
    v24 = v46;
  }
LABEL_41:
  v32 = v19 + 1;
  while ( 1 )
  {
    v33 = (v27 + v28) % v32;
    v27 = v33;
    if ( v33 == v19 )
    {
      v8 = (__int64)v48;
    }
    else if ( v44 && v33 == v32 - 2 )
    {
      v8 = (__int64)v49;
    }
    else if ( a2 != v24 && v47 && (v33 == v25 && a3 == 10 || v33 == v25 - 1 && a3 == 8) )
    {
      v34 = StrToID((__int64)L"OverflowButton");
      v8 = DirectUI::Element::FindDescendent((__int64)this, v34);
      v28 = v40;
      v32 = v19 + 1;
    }
    else
    {
      v35 = (_DWORD *)*((_QWORD *)this + 30);
      if ( v35 )
      {
        LODWORD(v35) = *v35;
      }
      if ( v33 < (int)v35 )
      {
        _mm_lfence();
        v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 30) + 8LL) + 8LL * v33) + 24LL);
        if ( v8 )
        {
          v51 = 0LL;
          Extent = (int *)DirectUI::Element::GetExtent(v8, (__int64)&v51);
          if ( *Extent <= 0 || Extent[1] <= 0 )
          {
            v8 = 0LL;
          }
          CValuePtr::Release((CValuePtr *)&v51);
          v28 = v40;
          v32 = v19 + 1;
        }
        v25 = v41;
      }
    }
    if ( v27 == v26 )
    {
      break;
    }
    v24 = v46;
    if ( v8 )
    {
      Enabled = DirectUI::Element::GetEnabled(v8);
      v28 = v40;
      v24 = v46;
      v32 = v19 + 1;
      if ( Enabled )
      {
        goto LABEL_68;
      }
    }
  }
LABEL_67:
  if ( v8 )
  {
LABEL_68:
    v38 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v8 + 152LL))(
            v8,
            0LL,
            a3,
            v50,
            v45);
    if ( v38 )
    {
      return (struct DirectUI::Element *)v38;
    }
  }
  return (struct DirectUI::Element *)v8;
}
