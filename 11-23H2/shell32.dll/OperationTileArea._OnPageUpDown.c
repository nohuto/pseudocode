/*
 * XREFs of ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z
 * Callers:
 *     ?OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=24
void __fastcall OperationTileArea::_OnPageUpDown(OperationTileArea *this, struct DirectUI::KeyboardEvent *a2)
{
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  __int64 ImmediateChild; // r14
  struct DirectUI::Element *v6; // rbx
  struct DirectUI::IClassInfo *v7; // rax
  int YOffset; // r15d
  __int64 Extent; // r12
  __int64 v10; // rcx
  bool v11; // si
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // rsi
  __int64 v18; // rax
  int v19; // ebx
  _DWORD *v20; // rax
  _DWORD *v21; // rsi
  __int64 v22; // r15
  int v23; // ecx
  _QWORD *i; // rax
  _QWORD *v25; // r14
  __int64 v26; // r14
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 Layout; // r11
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 v32; // rdi
  __int64 v33; // rdx
  int v34; // esi
  _DWORD *Children; // rax
  _DWORD *v36; // r14
  __int64 v37; // r15
  int v38; // ecx
  _QWORD *v39; // rax
  _QWORD *v40; // rdi
  __int64 v41; // rdi
  __int64 v42; // rax
  int v43; // r8d
  unsigned int v44; // r8d
  struct DirectUI::Element *v45; // rax
  CopyTileAnimationUtils *v46; // rcx
  struct DirectUI::Element *v47; // r8
  struct DirectUI::Element *KeyFocusedElement; // [rsp+48h] [rbp-51h]
  __int64 v49; // [rsp+50h] [rbp-49h] BYREF
  __int64 v50; // [rsp+58h] [rbp-41h] BYREF
  __int64 Location; // [rsp+60h] [rbp-39h] BYREF
  __int64 v52; // [rsp+68h] [rbp-31h] BYREF
  __int64 v53; // [rsp+70h] [rbp-29h] BYREF
  struct DirectUI::Element *AncestorElement; // [rsp+78h] [rbp-21h] BYREF
  __int64 v55; // [rsp+80h] [rbp-19h] BYREF
  __int64 v56; // [rsp+88h] [rbp-11h] BYREF
  __int64 v57; // [rsp+90h] [rbp-9h] BYREF
  _BYTE v58[24]; // [rsp+98h] [rbp-1h] BYREF

  ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::HWNDElement::GetClassInfoPtr();
  _FindAncestorElement(this, ClassInfoPtr);
  KeyFocusedElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  ImmediateChild = DirectUI::Element::GetImmediateChild((__int64)this, (__int64)KeyFocusedElement);
  if ( !ImmediateChild )
  {
    return;
  }
  v6 = 0LL;
  v7 = (struct DirectUI::IClassInfo *)DirectUI::ScrollViewer::GetClassInfoPtr();
  AncestorElement = _FindAncestorElement(this, v7);
  v57 = 0LL;
  v56 = 0LL;
  v55 = 0LL;
  YOffset = DirectUI::BaseScrollViewer::GetYOffset((__int64)AncestorElement);
  LODWORD(v53) = YOffset;
  Extent = DirectUI::Element::GetExtent((__int64)AncestorElement, (__int64)&v55);
  Location = DirectUI::Element::GetLocation(ImmediateChild, (__int64)&v57);
  v10 = DirectUI::Element::GetExtent(ImmediateChild, (__int64)&v56);
  v49 = v10;
  v11 = 1;
  v12 = Location;
  v13 = *(_DWORD *)(Location + 4);
  if ( v13 >= YOffset )
  {
    if ( *(_DWORD *)(v10 + 4) + v13 <= YOffset + *(_DWORD *)(Extent + 4) )
    {
      DirectUI::NavReference::Init((__int64)v58, ImmediateChild, 0LL);
      v14 = 14LL;
      if ( *((_WORD *)a2 + 16) != 34 )
      {
        v14 = 12LL;
      }
      v15 = (*(__int64 (__fastcall **)(OperationTileArea *, __int64, __int64, _BYTE *, _DWORD))(*(_QWORD *)this + 152LL))(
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
        v17 = DirectUI::Element::GetLocation(v15, (__int64)&v50);
        v18 = DirectUI::Element::GetExtent(v16, (__int64)&v52);
        if ( *((_WORD *)a2 + 16) == 34 )
        {
          v11 = *(_DWORD *)(v17 + 4) + *(_DWORD *)(v18 + 4) > YOffset + *(_DWORD *)(Extent + 4);
        }
        else
        {
          v11 = *(_DWORD *)(v17 + 4) < YOffset;
        }
        CValuePtr::Release((CValuePtr *)&v52);
        CValuePtr::Release((CValuePtr *)&v50);
      }
      v12 = Location;
    }
    v10 = v49;
  }
  if ( !v11 )
  {
    v34 = -1;
    if ( *((_WORD *)a2 + 16) != 34 )
    {
      v34 = 0x7FFFFFFF;
    }
    v52 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v52);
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
          {
            v40 = (_QWORD *)*v39;
          }
          else
          {
            v40 = v39;
          }
          v41 = v40[v37];
          if ( v41 )
          {
            v50 = 0LL;
            AncestorElement = 0LL;
            v49 = DirectUI::Element::GetLocation(v41, (__int64)&v50);
            if ( *(_DWORD *)(v49 + 4) >= (int)v53 )
            {
              v42 = DirectUI::Element::GetExtent(v41, (__int64)&AncestorElement);
              v43 = *(_DWORD *)(v49 + 4);
              if ( v43 + *(_DWORD *)(v42 + 4) <= *(_DWORD *)(Extent + 4) + (int)v53
                && (*((_WORD *)a2 + 16) == 34 && v43 > v34 || *((_WORD *)a2 + 16) == 33 && v43 < v34) )
              {
                v6 = (struct DirectUI::Element *)v41;
                v34 = *(_DWORD *)(v49 + 4);
              }
            }
            CValuePtr::Release((CValuePtr *)&AncestorElement);
            CValuePtr::Release((CValuePtr *)&v50);
          }
          v37 = (unsigned int)(v37 + 1);
          v38 = *v36;
          v39 = v36 + 2;
        }
        while ( (unsigned int)v37 < (*v36 & 0xFFFFFFFu) );
      }
    }
    CValuePtr::Release((CValuePtr *)&v52);
    goto LABEL_62;
  }
  if ( *((_WORD *)a2 + 16) == 34 )
  {
    v19 = *(_DWORD *)(v12 + 4) + *(_DWORD *)(v10 + 4) + *(_DWORD *)(Extent + 4) + 1;
  }
  else
  {
    v19 = *(_DWORD *)(v12 + 4) - *(_DWORD *)(Extent + 4) - 2;
  }
  v53 = 0LL;
  v20 = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v53);
  v21 = v20;
  if ( !v20 || (v22 = 0LL, v23 = *v20, (*v20 & 0xFFFFFFF) == 0) )
  {
LABEL_32:
    DirectUI::NavReference::Init((__int64)v58, (__int64)this, 0LL);
    v50 = 0LL;
    Layout = DirectUI::Element::GetLayout((__int64)this, (__int64)&v50);
    v30 = 12LL;
    if ( *((_WORD *)a2 + 16) != 34 )
    {
      v30 = 14LL;
    }
    v6 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64, OperationTileArea *, _QWORD, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                       Layout,
                                       this,
                                       0LL,
                                       v30,
                                       v58,
                                       0);
    CValuePtr::Release((CValuePtr *)&v50);
    goto LABEL_35;
  }
  for ( i = v20 + 2; ; i = v21 + 2 )
  {
    v25 = (v23 & 0x10000000) != 0 ? (_QWORD *)*i : i;
    v26 = v25[v22];
    if ( v26 )
    {
      break;
    }
LABEL_27:
    v22 = (unsigned int)(v22 + 1);
    v23 = *v21;
    if ( (unsigned int)v22 >= (*v21 & 0xFFFFFFFu) )
    {
      goto LABEL_32;
    }
  }
  Location = 0LL;
  v49 = 0LL;
  v50 = DirectUI::Element::GetLocation(v26, (__int64)&Location);
  if ( v19 < *(_DWORD *)(v50 + 4)
    || (v27 = DirectUI::Element::GetExtent(v26, (__int64)&v49), v19 >= *(_DWORD *)(v50 + 4) + *(_DWORD *)(v27 + 4)) )
  {
    CValuePtr::Release((CValuePtr *)&v49);
    CValuePtr::Release((CValuePtr *)&Location);
    goto LABEL_27;
  }
  CValuePtr::Release((CValuePtr *)&v49);
  CValuePtr::Release((CValuePtr *)&Location);
  DirectUI::NavReference::Init((__int64)v58, v26, 0LL);
  v28 = 12LL;
  if ( *((_WORD *)a2 + 16) != 34 )
  {
    v28 = 14LL;
  }
  v6 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, __int64, __int64, _BYTE *, _DWORD))(*(_QWORD *)this + 152LL))(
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
    v31 = DirectUI::Element::GetLocation((__int64)v6, (__int64)&v52);
    v32 = v31;
    if ( *((_WORD *)a2 + 16) == 34 )
    {
      if ( *(_DWORD *)(DirectUI::Element::GetExtent((__int64)v6, (__int64)&v49) + 4)
         + *(_DWORD *)(v31 + 4)
         - *(_DWORD *)(Extent + 4) >= 0 )
      {
        v33 = (unsigned int)(*(_DWORD *)(v32 + 4)
                           + *(_DWORD *)(DirectUI::Element::GetExtent((__int64)v6, (__int64)&v49) + 4)
                           - *(_DWORD *)(Extent + 4));
      }
      else
      {
        v33 = 0LL;
      }
    }
    else
    {
      v33 = *(unsigned int *)(v31 + 4);
    }
    DirectUI::BaseScrollViewer::SetYOffset((__int64)AncestorElement, v33);
    CValuePtr::Release((CValuePtr *)&v49);
    CValuePtr::Release((CValuePtr *)&v52);
  }
  CValuePtr::Release((CValuePtr *)&v53);
LABEL_62:
  if ( v6 )
  {
    v44 = 14;
    if ( *((_WORD *)a2 + 16) != 34 )
    {
      v44 = 12;
    }
    v45 = OperationTileArea::_NavigateToTile((OperationTileArea *)0xC, v6, v44, KeyFocusedElement);
    if ( v45 )
    {
      LOBYTE(v46) = 1;
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v46, v45, v47);
    }
    *((_BYTE *)a2 + 8) = 1;
  }
  CValuePtr::Release((CValuePtr *)&v55);
  CValuePtr::Release((CValuePtr *)&v56);
  CValuePtr::Release((CValuePtr *)&v57);
}
