/*
 * XREFs of ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18037DF54
 * Callers:
 *     ?OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180372D70 (-OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18003B0E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x18037D7AC (-_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1804D8100 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1805E44D4 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=24
void __fastcall OperationTileArea::_OnPageUpDown(OperationTileArea *this, struct DirectUI::KeyboardEvent *a2)
{
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  DirectUI::Element *ImmediateChild; // rsi
  DirectUI::Element *v6; // rbx
  struct DirectUI::IClassInfo *v7; // rax
  LONG YOffset; // r15d
  const struct tagSIZE *Extent; // r12
  const struct tagSIZE *v10; // rcx
  bool v11; // r14
  const struct tagPOINT *v12; // rax
  LONG y; // edx
  __int64 v14; // r8
  DirectUI::Element *v15; // rax
  const struct tagPOINT *v16; // rsi
  const struct tagSIZE *v17; // rax
  int v18; // ebx
  _DWORD *v19; // rax
  _DWORD *v20; // rsi
  __int64 v21; // r15
  int v22; // ecx
  _QWORD *i; // rax
  _QWORD *v24; // r14
  DirectUI::Element *v25; // r14
  __int64 v26; // r8
  struct DirectUI::Layout *Layout; // r11
  __int64 v28; // r9
  const struct tagPOINT *v29; // rax
  const struct tagPOINT *v30; // rdi
  int v31; // edx
  int v32; // esi
  _DWORD *Children; // rax
  _DWORD *v34; // r14
  __int64 v35; // r15
  int v36; // ecx
  _QWORD *v37; // rax
  _QWORD *v38; // rdi
  DirectUI::Element *v39; // rdi
  const struct tagSIZE *v40; // rax
  LONG v41; // r8d
  unsigned int v42; // r8d
  struct DirectUI::Element *v43; // rax
  CopyTileAnimationUtils *v44; // rcx
  struct DirectUI::Element *v45; // r8
  DirectUI::Element *v46; // [rsp+40h] [rbp-59h]
  const struct tagPOINT *v47; // [rsp+40h] [rbp-59h]
  const struct tagPOINT *v48; // [rsp+40h] [rbp-59h]
  struct DirectUI::Element *KeyFocusedElement; // [rsp+50h] [rbp-49h]
  const struct tagSIZE *v50; // [rsp+58h] [rbp-41h] BYREF
  const struct tagPOINT *Location; // [rsp+60h] [rbp-39h] BYREF
  struct DirectUI::Value *v52; // [rsp+68h] [rbp-31h] BYREF
  struct DirectUI::Value *v53; // [rsp+70h] [rbp-29h] BYREF
  DirectUI::Value *v54; // [rsp+78h] [rbp-21h] BYREF
  struct DirectUI::Value *AncestorElement; // [rsp+80h] [rbp-19h] BYREF
  struct DirectUI::Value *v56; // [rsp+88h] [rbp-11h] BYREF
  struct DirectUI::Value *v57; // [rsp+90h] [rbp-9h] BYREF
  struct DirectUI::Value *v58; // [rsp+98h] [rbp-1h] BYREF
  _BYTE v59[24]; // [rsp+A0h] [rbp+7h] BYREF

  ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::HWNDElement::GetClassInfoPtr();
  _FindAncestorElement(this, ClassInfoPtr);
  KeyFocusedElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  ImmediateChild = DirectUI::Element::GetImmediateChild(this, KeyFocusedElement);
  if ( !ImmediateChild )
    return;
  v6 = 0LL;
  v7 = (struct DirectUI::IClassInfo *)DirectUI::ScrollViewer::GetClassInfoPtr();
  AncestorElement = _FindAncestorElement(this, v7);
  v58 = 0LL;
  v57 = 0LL;
  v56 = 0LL;
  YOffset = DirectUI::BaseScrollViewer::GetYOffset(AncestorElement);
  LODWORD(v54) = YOffset;
  Extent = DirectUI::Element::GetExtent(AncestorElement, &v56);
  Location = DirectUI::Element::GetLocation(ImmediateChild, &v58);
  v10 = DirectUI::Element::GetExtent(ImmediateChild, &v57);
  v50 = v10;
  v11 = 1;
  v12 = Location;
  y = Location->y;
  if ( y >= YOffset )
  {
    if ( v10->cy + y <= YOffset + Extent->cy )
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)v59, ImmediateChild, 0LL);
      v14 = 14LL;
      if ( *((_WORD *)a2 + 16) != 34 )
        v14 = 12LL;
      v15 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)this + 152LL))(
                                   this,
                                   ImmediateChild,
                                   v14,
                                   v59,
                                   0);
      v46 = v15;
      if ( v15 )
      {
        v53 = 0LL;
        v52 = 0LL;
        v16 = DirectUI::Element::GetLocation(v15, &v53);
        v17 = DirectUI::Element::GetExtent(v46, &v52);
        if ( *((_WORD *)a2 + 16) == 34 )
          v11 = v16->y + v17->cy > YOffset + Extent->cy;
        else
          v11 = v16->y < YOffset;
        CValuePtr::Release(&v52);
        CValuePtr::Release(&v53);
      }
    }
    v12 = Location;
    v10 = v50;
  }
  if ( !v11 )
  {
    v32 = -1;
    if ( *((_WORD *)a2 + 16) != 34 )
      v32 = 0x7FFFFFFF;
    v52 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v52);
    v34 = Children;
    if ( Children )
    {
      v35 = 0LL;
      v36 = *Children;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        v37 = Children + 2;
        do
        {
          if ( (v36 & 0x10000000) != 0 )
            v38 = (_QWORD *)*v37;
          else
            v38 = v37;
          v39 = (DirectUI::Element *)v38[v35];
          if ( v39 )
          {
            v53 = 0LL;
            AncestorElement = 0LL;
            v48 = DirectUI::Element::GetLocation(v39, &v53);
            if ( v48->y >= (int)v54 )
            {
              v40 = DirectUI::Element::GetExtent(v39, &AncestorElement);
              v41 = v48->y;
              if ( v41 + v40->cy <= Extent->cy + (int)v54
                && (*((_WORD *)a2 + 16) == 34 && v41 > v32 || *((_WORD *)a2 + 16) == 33 && v41 < v32) )
              {
                v6 = v39;
                v32 = v48->y;
              }
            }
            CValuePtr::Release(&AncestorElement);
            CValuePtr::Release(&v53);
            v36 = *v34;
          }
          v35 = (unsigned int)(v35 + 1);
          v37 = v34 + 2;
        }
        while ( (unsigned int)v35 < (v36 & 0xFFFFFFFu) );
      }
    }
    CValuePtr::Release(&v52);
    goto LABEL_61;
  }
  if ( *((_WORD *)a2 + 16) == 34 )
    v18 = v12->y + v10->cy + Extent->cy + 1;
  else
    v18 = v12->y - Extent->cy - 2;
  v54 = 0LL;
  v19 = (_DWORD *)DirectUI::Element::GetChildren(this, &v54);
  v20 = v19;
  if ( !v19 || (v21 = 0LL, v22 = *v19, (*v19 & 0xFFFFFFF) == 0) )
  {
LABEL_31:
    DirectUI::NavReference::Init((DirectUI::NavReference *)v59, this, 0LL);
    v53 = 0LL;
    Layout = DirectUI::Element::GetLayout(this, &v53);
    v28 = 12LL;
    if ( *((_WORD *)a2 + 16) != 34 )
      v28 = 14LL;
    v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, _QWORD, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                Layout,
                                this,
                                0LL,
                                v28,
                                v59,
                                0);
    CValuePtr::Release(&v53);
    goto LABEL_34;
  }
  for ( i = v19 + 2; ; i = v20 + 2 )
  {
    v24 = (v22 & 0x10000000) != 0 ? (_QWORD *)*i : i;
    v25 = (DirectUI::Element *)v24[v21];
    if ( v25 )
      break;
LABEL_26:
    v21 = (unsigned int)(v21 + 1);
    if ( (unsigned int)v21 >= (v22 & 0xFFFFFFFu) )
      goto LABEL_31;
  }
  Location = 0LL;
  v50 = 0LL;
  v47 = DirectUI::Element::GetLocation(v25, (struct DirectUI::Value **)&Location);
  if ( v18 < v47->y || v18 >= v47->y + DirectUI::Element::GetExtent(v25, (struct DirectUI::Value **)&v50)->cy )
  {
    CValuePtr::Release((DirectUI::Value **)&v50);
    CValuePtr::Release((DirectUI::Value **)&Location);
    v22 = *v20;
    goto LABEL_26;
  }
  CValuePtr::Release((DirectUI::Value **)&v50);
  CValuePtr::Release((DirectUI::Value **)&Location);
  DirectUI::NavReference::Init((DirectUI::NavReference *)v59, v25, 0LL);
  v26 = 12LL;
  if ( *((_WORD *)a2 + 16) != 34 )
    v26 = 14LL;
  v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)this + 152LL))(
                              this,
                              v25,
                              v26,
                              v59,
                              0);
LABEL_34:
  if ( v6 )
  {
    v52 = 0LL;
    v50 = 0LL;
    v29 = DirectUI::Element::GetLocation(v6, &v52);
    v30 = v29;
    if ( *((_WORD *)a2 + 16) == 34 )
    {
      if ( v29->y + DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v50)->cy - Extent->cy >= 0 )
        v31 = DirectUI::Element::GetExtent(v6, (struct DirectUI::Value **)&v50)->cy + v30->y - Extent->cy;
      else
        v31 = 0;
    }
    else
    {
      v31 = v29->y;
    }
    DirectUI::BaseScrollViewer::SetYOffset(AncestorElement, v31);
    CValuePtr::Release((DirectUI::Value **)&v50);
    CValuePtr::Release(&v52);
  }
  CValuePtr::Release(&v54);
LABEL_61:
  if ( v6 )
  {
    v42 = 14;
    if ( *((_WORD *)a2 + 16) != 34 )
      v42 = 12;
    v43 = OperationTileArea::_NavigateToTile((OperationTileArea *)0xC, v6, v42, KeyFocusedElement);
    if ( v43 )
    {
      LOBYTE(v44) = 1;
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v44, (bool)v43, v45);
    }
    *((_BYTE *)a2 + 8) = 1;
  }
  CValuePtr::Release(&v56);
  CValuePtr::Release(&v57);
  CValuePtr::Release(&v58);
}
