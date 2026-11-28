/*
 * XREFs of ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2DA4
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1801C8276 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1804A2A20 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A385C (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NXZ @ 0x180114DDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1801C9130 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x1804A082C (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2308 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 */

void __fastcall CAutoComplete::_PositionDropDown(HWND *this)
{
  LONG left; // r15d
  int v3; // r13d
  LONG bottom; // esi
  unsigned int v5; // ebx
  int SystemMetrics; // eax
  HWND v7; // rcx
  LONG top; // eax
  unsigned int v9; // ebx
  signed int v10; // ecx
  HWND v11; // rcx
  int v12; // r14d
  int cy; // ebx
  HMONITOR v14; // rax
  int v15; // eax
  int v16; // eax
  LONG v17; // ebx
  int v18; // r15d
  HWND v19; // rcx
  HWND v20; // rcx
  int v21; // r12d
  bool v22; // zf
  char IsEnabled; // al
  HWND v24; // rcx
  int v25; // [rsp+48h] [rbp-39h] BYREF
  int v26; // [rsp+4Ch] [rbp-35h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-31h] BYREF
  __int128 v28; // [rsp+60h] [rbp-21h] BYREF
  _DWORD v29[4]; // [rsp+70h] [rbp-11h] BYREF
  tagMONITORINFO lParam; // [rsp+80h] [rbp-1h] BYREF

  GetWindowRect(this[141], &Rect);
  left = Rect.left;
  v3 = 0;
  bottom = Rect.bottom;
  if ( (*((_BYTE *)this + 1252) & 4) == 0 )
  {
    v5 = (unsigned int)SendMessageW(this[161], 0x1040u, 0xFuLL, 0xFFFFFFFFLL) >> 16;
    SystemMetrics = GetSystemMetrics(6);
    *(_OWORD *)&lParam.cbSize = 0LL;
    *((_DWORD *)this + 329) = v5 + 2 * SystemMetrics;
    v7 = this[160];
    memset(&lParam.rcMonitor.bottom, 0, 24);
    SendMessageW(v7, 0x24u, 0LL, (LPARAM)&lParam);
    top = lParam.rcWork.top;
    if ( Rect.right - Rect.left > lParam.rcWork.top )
      top = Rect.right - Rect.left;
    *((_DWORD *)this + 328) = top;
    if ( this[150] )
    {
      v9 = (unsigned int)SendMessageW(this[161], 0x1040u, 0xFFFFFFFFFFFFFFFFuLL, 0xFFFFFFFFLL) >> 16;
      v10 = v9 + 2 * GetSystemMetrics(6);
      if ( *((_DWORD *)this + 329) > v10 )
        *((_DWORD *)this + 329) = v10;
    }
  }
  v11 = this[141];
  v12 = *((_DWORD *)this + 328);
  cy = *((_DWORD *)this + 329);
  v25 = 0;
  v14 = MonitorFromWindow(v11, 2u);
  if ( v14 )
  {
    lParam.cbSize = 40;
    if ( GetMonitorInfoW(v14, &lParam) )
    {
      v15 = lParam.rcMonitor.right - lParam.rcMonitor.left;
      if ( v12 <= lParam.rcMonitor.right - lParam.rcMonitor.left )
        v15 = v12;
      v12 = v15;
      v16 = lParam.rcMonitor.bottom - lParam.rcMonitor.top - Rect.bottom + Rect.top;
      if ( cy <= v16 )
        v16 = cy;
      cy = v16;
      if ( bottom + v16 > lParam.rcMonitor.bottom )
      {
        if ( Rect.top <= lParam.rcMonitor.bottom - Rect.bottom )
        {
          v17 = lParam.rcMonitor.bottom;
        }
        else
        {
          v25 = 1;
          bottom = Rect.top - v16;
          v17 = Rect.top;
          if ( Rect.top - v16 <= 0 )
            bottom = 0;
        }
        cy = v17 - bottom;
      }
    }
  }
  v18 = *((_DWORD *)this + 318) + left;
  v19 = this[178];
  v26 = 1;
  *((_BYTE *)this + 1440) = 0;
  if ( v19 )
  {
    if ( (*(int (__fastcall **)(HWND, HWND, int *))(*(_QWORD *)v19 + 56LL))(v19, this[160], &v26) >= 0 && v26 )
    {
      v20 = this[178];
      v29[2] = v12 + v18;
      v29[0] = v18;
      v29[3] = cy + bottom;
      v29[1] = bottom;
      v28 = 0LL;
      if ( (*(unsigned int (__fastcall **)(HWND, _DWORD *, tagRECT *, __int128 *, int *))(*(_QWORD *)v20 + 48LL))(
             v20,
             v29,
             &Rect,
             &v28,
             &v25) )
      {
        goto LABEL_26;
      }
      v18 = v28;
      v12 = DWORD2(v28) - v28;
      bottom = DWORD1(v28);
      cy = HIDWORD(v28) - DWORD1(v28);
    }
    *((_BYTE *)this + 1440) = 1;
  }
LABEL_26:
  v21 = *((_DWORD *)this + 331) & 1;
  LOBYTE(v3) = v25 != 0;
  v22 = v26 == 0;
  *((_DWORD *)this + 331) ^= ((unsigned __int8)v25 ^ (unsigned __int8)*((_DWORD *)this + 331)) & 1;
  if ( v22 )
  {
    CAutoComplete::_HideDropDown((CAutoComplete *)this);
    CAutoComplete::_CleanUpVisibleStateData(this);
  }
  else
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56916276>::GetImpl'::`2'::impl);
    v24 = this[160];
    if ( IsEnabled )
      SetWindowPos(v24, 0LL, v18, bottom, v12, cy, 0x250u);
    else
      SetWindowPos(v24, 0LL, v18, bottom, v12, cy, 0x50u);
  }
  if ( v21 != v3 )
    CAutoComplete::_UpdateGrip((CAutoComplete *)this);
}
