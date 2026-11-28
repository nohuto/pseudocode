/*
 * XREFs of ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x18066A4A4
 * Callers:
 *     ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180668EE0 (-Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180669220 (-Popup@CMenuDeskBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AnimateSetMenuPos@@YAXPEAUHWND__@@PEAUtagRECT@@IIH@Z @ 0x180668D54 (-AnimateSetMenuPos@@YAXPEAUHWND__@@PEAUtagRECT@@IIH@Z.c)
 */

__int64 __fastcall CMenuDeskBar::_PositionWindow(
        CMenuDeskBar *this,
        struct _POINTL *a2,
        const RECT *a3,
        unsigned int a4)
{
  int v5; // r14d
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  LONG WindowLongW; // edi
  LONG v13; // eax
  bool v14; // zf
  int v15; // edi
  LONG right; // r9d
  LONG left; // r11d
  int v18; // r8d
  int v19; // eax
  int v20; // eax
  LONG v21; // edx
  LONG v22; // ecx
  int v23; // r8d
  int v24; // r8d
  LONG bottom; // r10d
  int v26; // r8d
  int v27; // r8d
  LONG top; // eax
  int v29; // eax
  int v30; // r14d
  int v31; // esi
  UINT v32; // edi
  char v33; // cl
  int v34; // eax
  int v36; // [rsp+40h] [rbp-39h]
  int v37; // [rsp+44h] [rbp-35h]
  tagRECT v38; // [rsp+50h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-9h] BYREF
  _DWORD v41[2]; // [rsp+80h] [rbp+7h] BYREF
  struct tagRECT v42; // [rsp+88h] [rbp+Fh] BYREF

  v5 = a4 & 1;
  v37 = GetSystemMetrics(40) != 0;
  v36 = GetWindowLongW(*((HWND *)this + 6), -20) & 0x400000;
  v9 = 0x4000000;
  if ( (a4 & 0x4000000) != 0 || (v9 = 0x2000000, (a4 & 0x2000000) != 0) )
    *((_DWORD *)this + 51) = v9;
  if ( (a4 & 0xE0000000) != 0 )
  {
    v10 = (a4 >> 29) - 1;
    if ( (unsigned int)v10 < 4 )
      *((_DWORD *)this + 50) = dword_180796808[v10];
  }
  if ( v5 )
    SetForegroundWindow(*((HWND *)this + 6));
  v11 = *((_QWORD *)this + 9);
  *((struct _POINTL *)this + 21) = *a2;
  Rect = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v11 + 64LL))(v11, 0LL, &Rect);
  WindowLongW = GetWindowLongW(*((HWND *)this + 6), -16);
  v13 = GetWindowLongW(*((HWND *)this + 6), -20);
  v14 = *((_DWORD *)this + 64) == 0;
  v38 = Rect;
  if ( v14 )
    AdjustWindowRectEx(&Rect, WindowLongW, 0, v13);
  v41[0] = (Rect.right + v38.left - v38.right - Rect.left) / 2;
  v41[1] = (Rect.bottom + v38.top - v38.bottom - Rect.top) / 2;
  if ( !a3 )
  {
    SetRectEmpty(&rcDst);
    bottom = Rect.bottom;
    right = Rect.right;
    left = Rect.left;
    v15 = v36;
LABEL_37:
    top = *((_DWORD *)this + 43);
    v22 = *((_DWORD *)this + 42);
    goto LABEL_38;
  }
  CopyRect(&rcDst, a3);
  v15 = v36;
  right = Rect.right;
  left = Rect.left;
  if ( v36 == v37 || (a4 & 0x4000000) != 0 || (*((_DWORD *)this + 50) & 0xFFFFFFFD) == 0 )
  {
    v22 = rcDst.right;
    v21 = rcDst.left;
  }
  else
  {
    v18 = rcDst.right - rcDst.left;
    v19 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left <= rcDst.right - rcDst.left )
    {
      v23 = v18 - v19;
      v21 = v23 + rcDst.left;
      v22 = v23 + rcDst.right;
    }
    else
    {
      v20 = v19 - v18;
      v21 = rcDst.left - v20;
      v22 = rcDst.right - v20;
    }
    rcDst.right = v22;
    rcDst.left = v21;
    a2->x = v21;
  }
  v24 = *((_DWORD *)this + 50);
  bottom = Rect.bottom;
  if ( !v24 )
  {
    v22 = v21 - right;
    goto LABEL_35;
  }
  v26 = v24 - 1;
  if ( v26 )
  {
    v27 = v26 - 1;
    if ( v27 )
    {
      if ( v27 == 1 )
      {
        if ( (*((_DWORD *)this + 51) & 0x4000000) != 0 )
        {
          v22 -= right;
          v38.left = v22;
        }
        else
        {
          v22 = v21;
          v38.left = v21;
        }
        top = rcDst.bottom;
        goto LABEL_39;
      }
      goto LABEL_37;
    }
LABEL_35:
    top = rcDst.top;
LABEL_38:
    v38.left = v22;
    goto LABEL_39;
  }
  if ( (*((_DWORD *)this + 51) & 0x4000000) != 0 )
  {
    v22 -= right;
    v38.left = v22;
  }
  else
  {
    v22 = v21;
    v38.left = v21;
  }
  top = rcDst.top - Rect.bottom;
LABEL_39:
  v38.top = top;
  v38.right = right + v22 - left;
  v38.bottom = bottom + top - Rect.top;
  (*(void (__fastcall **)(CMenuDeskBar *, tagRECT *, tagRECT *, struct tagRECT *, _DWORD *, _DWORD))(*(_QWORD *)this + 128LL))(
    this,
    &v38,
    &rcDst,
    &v42,
    v41,
    *((_DWORD *)this + 50));
  v29 = *((_DWORD *)this + 50);
  v30 = 16 * ((v5 ^ 1) + 32);
  if ( v15 == v37 )
  {
    v31 = *((_DWORD *)this + 50);
  }
  else if ( v29 )
  {
    v31 = 0;
    if ( v29 != 2 )
      v31 = *((_DWORD *)this + 50);
  }
  else
  {
    v31 = 2;
  }
  if ( !*((_DWORD *)this + 54) && (*((_BYTE *)this + 252) & 2) != 0 )
    ++v42.right;
  v32 = v30;
  if ( (a4 & 0x40) == 0
    && !(unsigned int)IUnknown_QueryServiceExec(
                        *((_QWORD *)this + 8),
                        &SID_SMenuBandChild,
                        &CLSID_MenuBand,
                        19LL,
                        0,
                        0LL,
                        0LL) )
  {
    v32 = v30 | 4;
  }
  v33 = 4;
  if ( v42.bottom - v42.top <= 600 )
    v33 = a4;
  AnimateSetMenuPos(*((HWND *)this + 6), &v42, v32, v31, v33 & 4);
  v34 = *((_DWORD *)this + 63);
  if ( a3 )
  {
    *((_DWORD *)this + 63) = v34 | 1;
    CopyRect((LPRECT)((char *)this + 236), a3);
  }
  else
  {
    *((_DWORD *)this + 63) = v34 & 0xFFFFFFFE;
  }
  return 0LL;
}
