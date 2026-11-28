/*
 * XREFs of ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z @ 0x1805CD3A8
 * Callers:
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x1805CD324 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x1805D6230 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805BFE38 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1805CCD8C (-GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_PressBtn@CMenuToolbarBase@@IEAAXHH@Z @ 0x1805CFE98 (-_PressBtn@CMenuToolbarBase@@IEAAXHH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::PositionSubmenu(
        CMenuToolbarBase *this,
        __int64 a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  int v4; // r15d
  __int64 v5; // rax
  unsigned int v7; // r12d
  unsigned int v8; // esi
  int SubMenu; // eax
  unsigned int v10; // r14d
  LONG right; // eax
  int v12; // eax
  LONG top; // eax
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rax
  int SystemMetrics; // eax
  CMenuBandState *v18; // rcx
  void *v20; // [rsp+30h] [rbp-50h] BYREF
  tagRECT lParam; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v22[2]; // [rsp+48h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-20h] BYREF

  v20 = 0LL;
  v4 = a2;
  v5 = *((_QWORD *)this + 5);
  v7 = *(_DWORD *)(v5 + 336);
  if ( (v7 & 0x10) != 0 )
  {
    v4 = *(_DWORD *)(v5 + 160);
    v20 = *(void **)(v5 + 312);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 8LL))(v20);
    v8 = 36;
LABEL_6:
    CMenuToolbarBase::_PressBtn(this, v4, 1);
    if ( SendMessageW(*((HWND *)this + 2), 0x433u, v4, (LPARAM)&lParam) )
    {
      GetClientRect(*((HWND *)this + 2), &Rect);
      right = lParam.right;
      if ( lParam.right > Rect.right )
        right = Rect.right;
      lParam.right = right;
      if ( !IntersectRect(&rcDst, &Rect, &lParam) && lParam.left > Rect.right )
      {
        v12 = Rect.right - lParam.right;
        lParam.right = Rect.right;
        lParam.left += v12;
      }
      MapWindowPoints(*((HWND *)this + 2), 0LL, (LPPOINT)&lParam, 2u);
      if ( (*((_BYTE *)this + 120) & 2) != 0 )
      {
        v22[0] = lParam.right;
        top = lParam.top;
      }
      else
      {
        v14 = GetSystemMetrics(40) != 0;
        if ( (GetWindowLongW(*((HWND *)this + 2), -20) & 0x400000) == v14 )
        {
          v22[0] = lParam.left;
        }
        else
        {
          v22[0] = lParam.right;
          v15 = v8 | 0x4000000;
          if ( !v14 )
            v15 = v8;
          v8 = v15;
        }
        top = lParam.bottom;
      }
      v22[1] = top;
      v16 = *((_QWORD *)this + 5);
      if ( (*(_DWORD *)(v16 + 336) & 0x200000) != 0 )
      {
        SystemMetrics = GetSystemMetrics(45);
        InflateRect(&lParam, -SystemMetrics, 0);
        v16 = *((_QWORD *)this + 5);
      }
      v18 = *(CMenuBandState **)(v16 + 272);
      if ( v18 )
      {
        CMenuBandState::HideTooltip(v18, 1);
        v16 = *((_QWORD *)this + 5);
      }
      *(_DWORD *)(v16 + 336) &= ~0x800000u;
      v10 = (*(__int64 (__fastcall **)(void *, _DWORD *, tagRECT *, _QWORD))(*(_QWORD *)v20 + 64LL))(
              v20,
              v22,
              &lParam,
              v8);
    }
    else
    {
      v10 = -2147467259;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
    return v10;
  }
  *(_DWORD *)(v5 + 160) = a2;
  SubMenu = CMenuToolbarBase::GetSubMenu((CMenuBand **)this, a2, a3, a4, &v20);
  v10 = SubMenu;
  v8 = (v7 >> 2) & 2 | 4;
  if ( (v7 & 0x800000) != 0 )
    v8 = (v7 >> 2) & 2;
  if ( SubMenu >= 0 )
    goto LABEL_6;
  return v10;
}
