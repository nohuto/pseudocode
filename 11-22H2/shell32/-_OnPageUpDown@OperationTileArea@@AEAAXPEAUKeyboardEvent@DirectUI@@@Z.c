/*
 * XREFs of ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180402328
 * Callers:
 *     ?OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1801B7FB0 (-OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006C694 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x180401C34 (-_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180571B0C (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x180691F08 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=24
void __fastcall OperationTileArea::_OnPageUpDown(OperationTileArea *this, struct DirectUI::KeyboardEvent *a2)
{
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  DirectUI::Element *ImmediateChild; // r14
  DirectUI::Element *v6; // rbx
  struct DirectUI::IClassInfo *v7; // rax
  LONG YOffset; // r15d
  const struct tagSIZE *Extent; // r12
  const struct tagSIZE *v10; // rcx
  bool v11; // si
  const struct tagPOINT *v12; // rax
  LONG y; // edx
  __int64 v14; // r8
  DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // r14
  const struct tagPOINT *v17; // rsi
  const struct tagSIZE *v18; // rax
  int v19; // ebx
  _DWORD *v20; // rax
  _DWORD *v21; // rsi
  __int64 v22; // r15
  int v23; // ecx
  _QWORD *i; // rax
  _QWORD *v25; // r14
  DirectUI::Element *v26; // r14
  const struct tagSIZE *v27; // rax
  __int64 v28; // r8
  struct DirectUI::Layout *Layout; // r11
  __int64 v30; // r9
  const struct tagPOINT *v31; // rax
  const struct tagPOINT *v32; // rdi
  int v33; // edx
  int v34; // esi
  _DWORD *Children; // rax
  _DWORD *v36; // r14
  __int64 v37; // r15
  int v38; // ecx
  _QWORD *v39; // rax
  _QWORD *v40; // rdi
  DirectUI::Element *v41; // rdi
  const struct tagSIZE *v42; // rax
  LONG v43; // r8d
  unsigned int v44; // r8d
  struct DirectUI::Element *v45; // rax
  CopyTileAnimationUtils *v46; // rcx
  struct DirectUI::Element *v47; // r8
  struct DirectUI::Element *KeyFocusedElement; // [rsp+48h] [rbp-51h]
  const struct tagPOINT *v49; // [rsp+50h] [rbp-49h] BYREF
  const struct tagPOINT *v50; // [rsp+58h] [rbp-41h] BYREF
  const struct tagPOINT *Location; // [rsp+60h] [rbp-39h] BYREF
  struct DirectUI::Value *v52; // [rsp+68h] [rbp-31h] BYREF
  DirectUI::Value *v53; // [rsp+70h] [rbp-29h] BYREF
  struct DirectUI::Value *AncestorElement; // [rsp+78h] [rbp-21h] BYREF
  struct DirectUI::Value *v55; // [rsp+80h] [rbp-19h] BYREF
  struct DirectUI::Value *v56; // [rsp+88h] [rbp-11h] BYREF
  struct DirectUI::Value *v57; // [rsp+90h] [rbp-9h] BYREF
  _BYTE v58[24]; // [rsp+98h] [rbp-1h] BYREF

  ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::HWNDElement::GetClassInfoPtr();
  _FindAncestorElement(this, ClassInfoPtr);
  KeyFocusedElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  ImmediateChild = DirectUI::Element::GetImmediateChild(this, KeyFocusedElement);
  if ( !ImmediateChild )
    return;
  v6 = 0LL;
  v7 = (struct DirectUI::IClassInfo *)DirectUI::ScrollViewer::GetClassInfoPtr();
  AncestorElement = _FindAncestorElement(this, v7);
  v57 = 0LL;
  v56 = 0LL;
  v55 = 0LL;
  YOffset = DirectUI::BaseScrollViewer::GetYOffset(AncestorElement);
  LODWORD(v53) = YOffset;
  Extent = DirectUI::Element::GetExtent(AncestorElement, &v55);
  Location = DirectUI::Element::GetLocation(ImmediateChild, &v57);
  v10 = DirectUI::Element::GetExtent(ImmediateChild, &v56);
  v49 = (const struct tagPOINT *)v10;
  v11 = 1;
  v12 = Location;
  y = Location->y;
  if ( y >= YOffset )
  {
    if ( v10->cy + y <= YOffset + Extent->cy )
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)v58, ImmediateChild, 0LL);
      v14 = 14LL;
      if ( *((_WORD *)a2 + 16) != 34 )
        v14 = 12LL;
      v15 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)this + 152LL))(
                                   this,
                                   ImmediateChild,
                                   v14,
                                   v58,
                                   0);
      v16 = v15;
      if ( v15 )
      {
        v50 = 0LL;
        v52 = 0LL;
        v17 = DirectUI::Element::GetLocation(v15, (struct DirectUI::Value **)&v50);
        v18 = DirectUI::Element::GetExtent(v16, &v52);
        if ( *((_WORD *)a2 + 16) == 34 )
          v11 = v17->y + v18->cy > YOffset + Extent->cy;
        else
          v11 = v17->y < YOffset;
        CValuePtr::Release(&v52);
        CValuePtr::Release((DirectUI::Value **)&v50);
      }
      v12 = Location;
    }
    v10 = (const struct tagSIZE *)v49;
  }
  if ( !v11 )
  {
    v34 = -1;
    if ( *((_WORD *)a2 + 16) != 34 )
      v34 = 0x7FFFFFFF;
    v52 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v52);
    v36 = Children;
    if ( Children )
    {
      v37 = 0LL;
      v38 = *Children;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        v39 = Children + 2;
        do
        {
          if ( (v38 & 0x10000000) != 0 )
            v40 = (_QWORD *)*v39;
          else
            v40 = v39;
          v41 = (DirectUI::Element *)v40[v37];
          if ( v41 )
          {
            v50 = 0LL;
            AncestorElement = 0LL;
            v49 = DirectUI::Element::GetLocation(v41, (struct DirectUI::Value **)&v50);
            if ( v49->y >= (int)v53 )
            {
              v42 = DirectUI::Element::GetExtent(v41, &AncestorElement);
              v43 = v49->y;
              if ( v43 + v42->cy <= Extent->cy + (int)v53
                && (*((_WORD *)a2 + 16) == 34 && v43 > v34 || *((_WORD *)a2 + 16) == 33 && v43 < v34) )
              {
                v6 = v41;
                v34 = v49->y;
              }
            }
            CValuePtr::Release(&AncestorElement);
            CValuePtr::Release((DirectUI::Value **)&v50);
          }
          v37 = (unsigned int)(v37 + 1);
          v38 = *v36;
          v39 = v36 + 2;
        }
        while ( (unsigned int)v37 < (*v36 & 0xFFFFFFFu) );
      }
    }
    CValuePtr::Release(&v52);
    goto LABEL_62;
  }
  if ( *((_WORD *)a2 + 16) == 34 )
    v19 = v12->y + v10->cy + Extent->cy + 1;
  else
    v19 = v12->y - Extent->cy - 2;
  v53 = 0LL;
  v20 = (_DWORD *)DirectUI::Element::GetChildren(this, &v53);
  v21 = v20;
  if ( !v20 || (v22 = 0LL, v23 = *v20, (*v20 & 0xFFFFFFF) == 0) )
  {
LABEL_32:
    DirectUI::NavReference::Init((DirectUI::NavReference *)v58, this, 0LL);
    v50 = 0LL;
    Layout = DirectUI::Element::GetLayout(this, (struct DirectUI::Value **)&v50);
    v30 = 12LL;
    if ( *((_WORD *)a2 + 16) != 34 )
      v30 = 14LL;
    v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, _QWORD, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                Layout,
                                this,
                                0LL,
                                v30,
                                v58,
                                0);
    CValuePtr::Release((DirectUI::Value **)&v50);
    goto LABEL_35;
  }
  for ( i = v20 + 2; ; i = v21 + 2 )
  {
    v25 = (v23 & 0x10000000) != 0 ? (_QWORD *)*i : i;
    v26 = (DirectUI::Element *)v25[v22];
    if ( v26 )
      break;
LABEL_27:
    v22 = (unsigned int)(v22 + 1);
    v23 = *v21;
    if ( (unsigned int)v22 >= (*v21 & 0xFFFFFFFu) )
      goto LABEL_32;
  }
  Location = 0LL;
  v49 = 0LL;
  v50 = DirectUI::Element::GetLocation(v26, (struct DirectUI::Value **)&Location);
  if ( v19 < v50->y
    || (v27 = DirectUI::Element::GetExtent(v26, (struct DirectUI::Value **)&v49), v19 >= v50->y + v27->cy) )
  {
    CValuePtr::Release((DirectUI::Value **)&v49);
    CValuePtr::Release((DirectUI::Value **)&Location);
    goto LABEL_27;
  }
  CValuePtr::Release((DirectUI::Value **)&v49);
  CValuePtr::Release((DirectUI::Value **)&Location);
  DirectUI::NavReference::Init((DirectUI::NavReference *)v58, v26, 0LL);
  v28 = 12LL;
  if ( *((_WORD *)a2 + 16) != 34 )
    v28 = 14LL;
  v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)this + 152LL))(
                              this,
                              v26,
                              v28,
                              v58,
                              0);
LABEL_35:
  if ( v6 )
  {
    v52 = 0LL;
    v49 = 0LL;
    v31 = DirectUI::Element::GetLocation(v6, &v52);
    v32 = v31;
    if ( *((_WORD *)a2 + 16) == 34 )
    {
      if ( DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v49)->cy + v31->y - Extent->cy >= 0 )
        v33 = v32->y + DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v49)->cy - Extent->cy;
      else
        v33 = 0;
    }
    else
    {
      v33 = v31->y;
    }
    DirectUI::BaseScrollViewer::SetYOffset(AncestorElement, v33);
    CValuePtr::Release((DirectUI::Value **)&v49);
    CValuePtr::Release(&v52);
  }
  CValuePtr::Release(&v53);
LABEL_62:
  if ( v6 )
  {
    v44 = 14;
    if ( *((_WORD *)a2 + 16) != 34 )
      v44 = 12;
    v45 = OperationTileArea::_NavigateToTile((OperationTileArea *)0xC, v6, v44, KeyFocusedElement);
    if ( v45 )
    {
      LOBYTE(v46) = 1;
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v46, (bool)v45, v47);
    }
    *((_BYTE *)a2 + 8) = 1;
  }
  CValuePtr::Release(&v55);
  CValuePtr::Release(&v56);
  CValuePtr::Release(&v57);
}
