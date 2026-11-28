/*
 * XREFs of ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1800BE750
 * Callers:
 *     <none>
 * Callees:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18007A2D0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x1800BE898 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x1800BF2C0 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateButtons@CMenuBand@@AEAAXH@Z @ 0x1805C2498 (-_UpdateButtons@CMenuBand@@AEAAXH@Z.c)
 */

__int64 __fastcall CMenuBand::GetBandInfo(CMenuBand *this, int a2, __int64 a3, struct DESKBANDINFO *a4)
{
  CMenuBand *v4; // r14
  int v7; // esi
  int v9; // eax
  HWND v10; // r14
  __int64 v11; // rcx
  int SystemMetrics; // eax
  LONG v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rcx
  LONG v16; // eax
  LPARAM lParam; // [rsp+30h] [rbp-20h] BYREF
  _DWORD v18[4]; // [rsp+38h] [rbp-18h] BYREF

  *((_DWORD *)this + 19) = a2;
  v4 = (CMenuBand *)((char *)this - 16);
  a4->dwMask &= ~0x10u;
  a4->dwModeFlags = 128;
  v7 = 1;
  if ( (unsigned int)CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 16))
    && (*((_BYTE *)this + 324) & 1) == 0
    && (*((_BYTE *)this + 320) & 1) != 0 )
  {
    a4->ptMaxSize = 0LL;
LABEL_5:
    a4->ptMinSize = 0LL;
    return 0LL;
  }
  if ( !*((_QWORD *)this + 25) )
    return 0LL;
  v9 = *((_DWORD *)this + 80);
  if ( (v9 & 0x80000) != 0 )
  {
    CMenuBand::_UpdateButtons(v4, 0);
    v9 = *((_DWORD *)this + 80);
  }
  if ( (v9 & 0x10000) == 0 )
  {
    v10 = *(HWND *)(*((_QWORD *)this + 25) + 16LL);
    CMenuBand::ShowDW(this, 1);
    if ( SendMessageW(v10, 0x453u, 0LL, (LPARAM)&lParam) )
    {
      a4->ptActual.y = HIDWORD(lParam);
      SendMessageW(v10, 0x463u, 0LL, (LPARAM)&a4->ptActual);
    }
    if ( SendMessageW(v10, 0x41Du, 0LL, (LPARAM)v18) )
    {
      a4->ptMinSize.x = v18[2] - v18[0];
      a4->ptMinSize.y = v18[3] - v18[1];
      return 0LL;
    }
    goto LABEL_5;
  }
  a4->ptMaxSize = 0LL;
  v11 = *((_QWORD *)this + 23);
  lParam = 0LL;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64, LPARAM *))(*(_QWORD *)v11 + 184LL))(v11, &lParam);
    SystemMetrics = GetSystemMetrics(1);
    v13 = HIDWORD(lParam);
    if ( SHIDWORD(lParam) > 3 * SystemMetrics / 4 )
    {
      CMenuBand::Exec((CMenuBand *)((char *)this + 24), &CLSID_MenuBand, 0x10u, 1u, 0LL, 0LL);
      v14 = *((_QWORD *)this + 23);
      lParam = 0LL;
      (*(void (__fastcall **)(__int64, LPARAM *))(*(_QWORD *)v14 + 184LL))(v14, &lParam);
      v13 = HIDWORD(lParam);
    }
    a4->ptMaxSize.x = lParam;
    a4->ptMaxSize.y = v13;
  }
  v15 = *((_QWORD *)this + 24);
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64, LPARAM *))(*(_QWORD *)v15 + 184LL))(v15, &lParam);
    CMenuBand::_UpdateButtons(v4, 1);
    if ( !*((_QWORD *)this + 23) || (*((_DWORD *)this + 80) & 0x200000) != 0 )
      v7 = 0;
    v16 = lParam;
    a4->ptMaxSize.y += v7 + HIDWORD(lParam);
    a4->ptMaxSize.x = v16;
  }
  a4->ptMinSize = a4->ptMaxSize;
  return 0LL;
}
