/*
 * XREFs of ?GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180106DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18003B0E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x180106E70 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
struct DirectUI::Element *__fastcall CCommandModuleInner::GetAdjacent(
        CCommandModuleInner *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  const struct DirectUI::NavReference *v5; // rdi
  unsigned int v9; // esi
  DirectUI::Element *v10; // rbx
  int v12; // r8d
  int *v13; // rdx
  __int64 v14; // r9
  int v15; // eax
  int v16; // edi
  unsigned __int16 v17; // ax
  DirectUI::Element *Descendent; // rsi
  bool Visible; // al
  int v20; // ecx
  _DWORD *v21; // rax
  int v22; // r12d
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rdi
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // rax
  struct DirectUI::Element *v27; // rcx
  int v28; // r13d
  int v29; // esi
  int v30; // edi
  int v31; // r9d
  __int64 v32; // rdx
  __int64 i; // r8
  int v34; // eax
  int v35; // r8d
  int v36; // edx
  unsigned __int16 v37; // ax
  _DWORD *v38; // rax
  const struct tagSIZE *Extent; // rax
  bool Enabled; // al
  __int64 v41; // rax
  int v42; // [rsp+30h] [rbp-88h]
  int v43; // [rsp+34h] [rbp-84h] BYREF
  int v44; // [rsp+38h] [rbp-80h] BYREF
  int v45; // [rsp+3Ch] [rbp-7Ch] BYREF
  BOOL v46; // [rsp+40h] [rbp-78h]
  unsigned int v47; // [rsp+44h] [rbp-74h]
  struct DirectUI::Element *v48; // [rsp+48h] [rbp-70h]
  __int64 v49; // [rsp+50h] [rbp-68h]
  DirectUI::Element *v50; // [rsp+58h] [rbp-60h]
  DirectUI::Element *v51; // [rsp+60h] [rbp-58h]
  const struct DirectUI::NavReference *v52; // [rsp+68h] [rbp-50h]
  struct DirectUI::Value *v53; // [rsp+70h] [rbp-48h] BYREF

  v5 = a4;
  v52 = a4;
  v9 = a5;
  v47 = a5;
  v10 = 0LL;
  CCommandModuleInner::_GetDisplayedAndTotalCommands(this, &v44, &v45, &v43);
  if ( !v44 )
    return v10;
  if ( (a3 & 1) != 0 )
  {
    if ( a2 )
      return v10;
    v12 = 0;
    v13 = (int *)*((_QWORD *)this + 30);
    v14 = 0LL;
    do
    {
      if ( v13 )
        v15 = *v13;
      else
        v15 = 0;
      if ( v12 >= v15 )
        break;
      v10 = *(DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)v13 + 1) + v14) + 24LL);
      ++v12;
      v14 += 8LL;
    }
    while ( !v10 );
    goto LABEL_3;
  }
  if ( v44 >= v45 )
  {
    v16 = 0;
    v49 = 0LL;
  }
  else
  {
    v16 = 1;
    v49 = 1LL;
  }
  v17 = StrToID(L"PreviewButton");
  Descendent = DirectUI::Element::FindDescendent(this, v17);
  v51 = Descendent;
  Visible = DirectUI::Element::GetVisible(Descendent);
  v46 = Visible;
  v20 = v16 + 1;
  if ( !Visible )
    v20 = v16;
  v21 = (_DWORD *)*((_QWORD *)this + 30);
  if ( v21 )
    LODWORD(v21) = *v21;
  v22 = v20 + (_DWORD)v21;
  if ( a3 == 8 )
  {
    v42 = v20 + (_DWORD)v21;
    if ( !v22 )
      return v10;
  }
  else
  {
    if ( a3 != 10 )
      return v10;
    v42 = 1;
  }
  if ( !a2 )
    return v10;
  v23 = StrToID(L"HelpButton");
  v24 = DirectUI::Element::FindDescendent(this, v23);
  v50 = v24;
  v25 = StrToID(L"OverflowButton");
  v26 = DirectUI::Element::FindDescendent(this, v25);
  v27 = v26;
  v48 = v26;
  v28 = v43;
  if ( a2 == v24 )
  {
    v29 = v22;
    v30 = v22;
LABEL_31:
    v31 = v42;
    goto LABEL_44;
  }
  if ( a2 == Descendent )
  {
    v29 = v22 - 1;
    v30 = v22 - 1;
    goto LABEL_31;
  }
  v31 = v42;
  if ( a2 == v26 )
  {
    v29 = -1;
    if ( a3 == 10 )
      v30 = v43 - 1;
    else
      v30 = v43;
  }
  else
  {
    v29 = 0;
    v32 = *((_QWORD *)this + 30);
    for ( i = 0LL; ; i += 8LL )
    {
      v34 = v32 ? *(_DWORD *)v32 : 0;
      if ( v29 >= v34 || *(struct DirectUI::Element **)(*(_QWORD *)(*(_QWORD *)(v32 + 8) + i) + 24LL) == a2 )
        break;
      ++v29;
    }
    v30 = v29;
    v27 = v48;
  }
LABEL_44:
  v35 = v22 + 1;
  while ( 1 )
  {
    v36 = (v30 + v31) % v35;
    v30 = v36;
    if ( v36 == v22 )
    {
      v10 = v50;
    }
    else if ( v46 && v36 == v35 - 2 )
    {
      v10 = v51;
    }
    else if ( a2 != v27 && v49 && (v36 == v28 && a3 == 10 || v36 == v28 - 1 && a3 == 8) )
    {
      v37 = StrToID(L"OverflowButton");
      v10 = DirectUI::Element::FindDescendent(this, v37);
      v31 = v42;
      v35 = v22 + 1;
    }
    else
    {
      v38 = (_DWORD *)*((_QWORD *)this + 30);
      if ( v38 )
        LODWORD(v38) = *v38;
      if ( v36 < (int)v38 )
      {
        _mm_lfence();
        v10 = *(DirectUI::Element **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 30) + 8LL) + 8LL * v36) + 24LL);
        if ( v10 )
        {
          v53 = 0LL;
          Extent = DirectUI::Element::GetExtent(v10, &v53);
          if ( Extent->cx <= 0 || Extent->cy <= 0 )
            v10 = 0LL;
          CValuePtr::Release(&v53);
          v31 = v42;
          v35 = v22 + 1;
        }
        v28 = v43;
      }
    }
    if ( v30 == v29 )
      break;
    v27 = v48;
    if ( v10 )
    {
      Enabled = DirectUI::Element::GetEnabled(v10);
      v31 = v42;
      v27 = v48;
      v35 = v22 + 1;
      if ( Enabled )
        break;
    }
  }
  v5 = v52;
  v9 = v47;
LABEL_3:
  if ( v10 )
  {
    v41 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v10 + 152LL))(
            v10,
            0LL,
            a3,
            v5,
            v9);
    if ( v41 )
      return (struct DirectUI::Element *)v41;
  }
  return v10;
}
