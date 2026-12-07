/*
 * XREFs of ?SyncRect@HWNDFloat@@IEAAXIHH@Z
 * Callers:
 *     ?MessageCallback@HWNDFloat@@UEAAIPEAUtagGMSG@@@Z
 *     ?RequestResize@CEditElement@@UEAAJXZ
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall HWNDFloat::SyncRect(HWNDFloat *this, __int64 a2, int a3, int a4)
{
  __int64 DisplayNode; // rax
  RECT v8; // xmm0
  _DWORD *BorderThickness; // rax
  _DWORD *Padding; // rax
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
  __int64 v21[2]; // [rsp+40h] [rbp-40h] BYREF
  int X[4]; // [rsp+50h] [rbp-30h] BYREF
  RECT rc; // [rsp+60h] [rbp-20h] BYREF

  DisplayNode = DirectUI::Element::GetDisplayNode((__int64)this);
  GetGadgetRect(DisplayNode, (__int64)&rc, 12LL);
  if ( IsRectEmpty(&rc) )
  {
    SetWindowPos(*((HWND *)this + 27), 0LL, 0, 0, 0, 0, 0x16u);
    v8 = rc;
    *((RECT *)this + 15) = rc;
    *((RECT *)this + 16) = v8;
  }
  else if ( DirectUI::Element::GetParent((__int64)this) )
  {
    *(RECT *)X = rc;
    BorderThickness = (_DWORD *)DirectUI::Element::GetBorderThickness((__int64)this, (__int64)v21);
    X[0] += *BorderThickness;
    X[1] += BorderThickness[1];
    X[2] -= BorderThickness[2];
    X[3] -= BorderThickness[3];
    DirectUI::Value::Release(v21[0]);
    Padding = (_DWORD *)DirectUI::Element::GetPadding((__int64)this, (__int64)v21);
    X[0] += *Padding;
    X[1] += Padding[1];
    X[2] -= Padding[2];
    X[3] -= Padding[3];
    DirectUI::Value::Release(v21[0]);
    if ( (!EqualRect(&rc, (const RECT *)this + 15) || a3)
      && !DirectUI::Element::IsDestroyed(this)
      && (unsigned __int8)DirectUI::Element::GetVisible((__int64)this) )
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
      {
        v14 = v15;
      }
      *(_OWORD *)v12 = v17;
      if ( v11 < v13 )
      {
        v11 = v13;
      }
      X[2] = v14;
      X[3] = v11;
      if ( GetFocus() != *((HWND *)this + 27) )
      {
        Focus = GetFocus();
        if ( !IsChild(*((HWND *)this + 27), Focus) && !a4 )
        {
          v18 |= 4u;
        }
      }
      if ( (v18 & 1) == 0 )
      {
        SetWindowPos(*((HWND *)this + 26), 0LL, 0, 0, X[2] - X[0], X[3] - X[1], v18 | 2);
      }
      SetWindowPos(*((HWND *)this + 27), *((HWND *)this + 38), X[0], X[1], X[2] - X[0], X[3] - X[1], v18 | 0x2100);
      Parent = GetParent(*((HWND *)this + 27));
      RedrawWindow(Parent, 0LL, 0LL, 0x101u);
    }
  }
}
