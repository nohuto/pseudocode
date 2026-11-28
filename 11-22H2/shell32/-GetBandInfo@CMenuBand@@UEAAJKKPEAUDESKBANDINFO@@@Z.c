/*
 * XREFs of ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180047B90
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x180047CCC (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x180047D20 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180048000 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateButtons@CMenuBand@@AEAAXH@Z @ 0x18067001C (-_UpdateButtons@CMenuBand@@AEAAXH@Z.c)
 */

__int64 __fastcall CMenuBand::GetBandInfo(CMenuBand *this, int a2, __int64 a3, struct DESKBANDINFO *a4)
{
  CMenuBand *v4; // r14
  int v7; // esi
  HWND v8; // r14
  __int64 v10; // rcx
  int SystemMetrics; // eax
  LONG v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rcx
  LONG v15; // eax
  LPARAM lParam; // [rsp+30h] [rbp-20h] BYREF
  _DWORD v17[4]; // [rsp+38h] [rbp-18h] BYREF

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
LABEL_11:
    a4->ptMinSize = 0LL;
    return 0LL;
  }
  if ( *((_QWORD *)this + 25) )
  {
    if ( (*((_DWORD *)this + 80) & 0x80000) != 0 )
      CMenuBand::_UpdateButtons(v4, 0);
    if ( (*((_DWORD *)this + 80) & 0x10000) != 0 )
    {
      a4->ptMaxSize = 0LL;
      v10 = *((_QWORD *)this + 23);
      lParam = 0LL;
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64, LPARAM *))(*(_QWORD *)v10 + 184LL))(v10, &lParam);
        SystemMetrics = GetSystemMetrics(1);
        v12 = HIDWORD(lParam);
        if ( SHIDWORD(lParam) > 3 * SystemMetrics / 4 )
        {
          CMenuBand::Exec((CMenuBand *)((char *)this + 24), &CLSID_MenuBand, 0x10u, 1u, 0LL, 0LL);
          v13 = *((_QWORD *)this + 23);
          lParam = 0LL;
          (*(void (__fastcall **)(__int64, LPARAM *))(*(_QWORD *)v13 + 184LL))(v13, &lParam);
          v12 = HIDWORD(lParam);
        }
        a4->ptMaxSize.x = lParam;
        a4->ptMaxSize.y = v12;
      }
      v14 = *((_QWORD *)this + 24);
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64, LPARAM *))(*(_QWORD *)v14 + 184LL))(v14, &lParam);
        CMenuBand::_UpdateButtons(v4, 1);
        if ( !*((_QWORD *)this + 23) || (*((_DWORD *)this + 80) & 0x200000) != 0 )
          v7 = 0;
        v15 = lParam;
        a4->ptMaxSize.y += v7 + HIDWORD(lParam);
        a4->ptMaxSize.x = v15;
      }
      a4->ptMinSize = a4->ptMaxSize;
    }
    else
    {
      v8 = *(HWND *)(*((_QWORD *)this + 25) + 16LL);
      CMenuBand::ShowDW(this, 1);
      if ( SendMessageW(v8, 0x453u, 0LL, (LPARAM)&lParam) )
      {
        a4->ptActual.y = HIDWORD(lParam);
        SendMessageW(v8, 0x463u, 0LL, (LPARAM)&a4->ptActual);
      }
      if ( !SendMessageW(v8, 0x41Du, 0LL, (LPARAM)v17) )
        goto LABEL_11;
      a4->ptMinSize.x = v17[2] - v17[0];
      a4->ptMinSize.y = v17[3] - v17[1];
    }
  }
  return 0LL;
}
