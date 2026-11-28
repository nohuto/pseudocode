/*
 * XREFs of ?SyncRect@HWNDFloat@@IEAAXIHH@Z @ 0x1801CE53E
 * Callers:
 *     ?MessageCallback@HWNDFloat@@UEAAIPEAUtagGMSG@@@Z @ 0x1801CE190 (-MessageCallback@HWNDFloat@@UEAAIPEAUtagGMSG@@@Z.c)
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x180518410 (-SyncVisible@HWNDFloat@@IEAAXH@Z.c)
 *     ?RequestResize@CEditElement@@UEAAJXZ @ 0x180523490 (-RequestResize@CEditElement@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall HWNDFloat::SyncRect(HWNDFloat *this, __int64 a2, int a3, int a4)
{
  struct HGADGET__ *DisplayNode; // rax
  RECT v8; // xmm0
  const struct tagRECT *BorderThickness; // rax
  const struct tagRECT *Padding; // rax
  int v11; // r9d
  _DWORD *v12; // rdx
  int v13; // r11d
  int v14; // r8d
  int v15; // r10d
  bool v16; // al
  __int128 v17; // xmm1
  int v18; // edi
  HWND Focus; // rax
  HWND Parent; // rax
  struct DirectUI::Value *v21[2]; // [rsp+40h] [rbp-40h] BYREF
  int X[4]; // [rsp+50h] [rbp-30h] BYREF
  RECT rc; // [rsp+60h] [rbp-20h] BYREF

  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  GetGadgetRect(DisplayNode, &rc, 12LL);
  if ( IsRectEmpty(&rc) )
  {
    SetWindowPos(*((HWND *)this + 27), 0LL, 0, 0, 0, 0, 0x16u);
    v8 = rc;
    *((RECT *)this + 15) = rc;
    *((RECT *)this + 16) = v8;
  }
  else if ( DirectUI::Element::GetParent(this) )
  {
    *(RECT *)X = rc;
    BorderThickness = DirectUI::Element::GetBorderThickness(this, v21);
    X[0] += BorderThickness->left;
    X[1] += BorderThickness->top;
    X[2] -= BorderThickness->right;
    X[3] -= BorderThickness->bottom;
    DirectUI::Value::Release(v21[0]);
    Padding = DirectUI::Element::GetPadding(this, v21);
    X[0] += Padding->left;
    X[1] += Padding->top;
    X[2] -= Padding->right;
    X[3] -= Padding->bottom;
    DirectUI::Value::Release(v21[0]);
    if ( (!EqualRect(&rc, (const RECT *)this + 15) || a3)
      && !DirectUI::Element::IsDestroyed(this)
      && DirectUI::Element::GetVisible(this) )
    {
      (*(void (__fastcall **)(HWNDFloat *, int *))(*(_QWORD *)this + 384LL))(this, X);
      v11 = X[3];
      v12 = (_DWORD *)((char *)this + 256);
      v13 = X[1];
      v14 = X[2];
      v15 = X[0];
      v16 = X[3] - X[1] == *((_DWORD *)this + 67) - *((_DWORD *)this + 65)
         && X[2] - X[0] == *((_DWORD *)this + 66) - *v12;
      v17 = *(_OWORD *)X;
      v18 = v16 + 16;
      *((RECT *)this + 15) = rc;
      if ( v14 < v15 )
        v14 = v15;
      *(_OWORD *)v12 = v17;
      if ( v11 < v13 )
        v11 = v13;
      X[2] = v14;
      X[3] = v11;
      if ( GetFocus() != *((HWND *)this + 27) )
      {
        Focus = GetFocus();
        if ( !IsChild(*((HWND *)this + 27), Focus) && !a4 )
          v18 |= 4u;
      }
      if ( (v18 & 1) == 0 )
        SetWindowPos(*((HWND *)this + 26), 0LL, 0, 0, X[2] - X[0], X[3] - X[1], v18 | 2);
      SetWindowPos(*((HWND *)this + 27), *((HWND *)this + 38), X[0], X[1], X[2] - X[0], X[3] - X[1], v18 | 0x2100);
      Parent = GetParent(*((HWND *)this + 27));
      RedrawWindow(Parent, 0LL, 0LL, 0x101u);
    }
  }
}
