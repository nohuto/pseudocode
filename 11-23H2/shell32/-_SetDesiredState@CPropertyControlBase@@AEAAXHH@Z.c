/*
 * XREFs of ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x18050C41C
 * Callers:
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x18006CD40 (-Destroy@CPropertyControlBase@@UEAAJXZ.c)
 *     ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x18050A8D0 (-Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 *     ?_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050BD34 (-_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnBaseKillFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x18050BDE8 (-_OnBaseKillFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_OnBaseLButtonDown@CPropertyControlBase@@AEAAXPEAUHWND__@@HHHI@Z @ 0x18050BE8C (-_OnBaseLButtonDown@CPropertyControlBase@@AEAAXPEAUHWND__@@HHHI@Z.c)
 *     ?_OnBaseMouseMove@CPropertyControlBase@@AEAAXPEAUHWND__@@HHI@Z @ 0x18050BEF0 (-_OnBaseMouseMove@CPropertyControlBase@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z @ 0x18050BF78 (-_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z.c)
 *     ?_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x18050C1D0 (-_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050C7B0 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z @ 0x18050B0B4 (-SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x18050B5AC (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 */

void __fastcall CPropertyControlBase::_SetDesiredState(CPropertyControlBase *this, unsigned int a2, int a3)
{
  int v3; // eax
  unsigned int v5; // ecx
  int v6; // ecx
  __int64 v7; // rcx
  int v8; // esi
  unsigned __int8 v9; // di
  HWND v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  HWND v13; // rax
  const WCHAR *v14; // rdx
  HWND v15; // rcx
  int v16; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v17[16]; // [rsp+38h] [rbp-20h] BYREF

  v3 = *((_DWORD *)this + 36);
  v5 = a2 & 0xFFFFFFFB;
  if ( (v3 & 2) == 0 )
    v5 = a2;
  v6 = *((_DWORD *)this + 50) & ~a3 | a3 & v5;
  *((_DWORD *)this + 50) = v6;
  v16 = v6;
  v7 = *((_QWORD *)this + 10);
  if ( v7 && *((_QWORD *)this + 14) )
    (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v7 + 64LL))(v7, *((unsigned int *)this + 51), &v16);
  v8 = *((_DWORD *)this + 51);
  v9 = v16 ^ v8;
  if ( v16 != v8 )
  {
    v10 = (HWND)*((_QWORD *)this + 14);
    *((_DWORD *)this + 51) = v16;
    if ( v10 )
      InvalidateRect(v10, 0LL, 1);
    v11 = *((_QWORD *)this + 10);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11);
  }
  if ( ((*((_DWORD *)this + 52) & v8) != 0) != ((v16 & *((_DWORD *)this + 52)) != 0) )
  {
    v12 = *(_QWORD *)this;
    if ( (v16 & *((_DWORD *)this + 52)) != 0 )
    {
      (*(void (__fastcall **)(CPropertyControlBase *, _QWORD, _QWORD, _BYTE *))(v12 + 176))(
        this,
        *((_QWORD *)this + 14),
        0LL,
        v17);
      v13 = (HWND)(*(__int64 (__fastcall **)(CPropertyControlBase *, _QWORD, _BYTE *))(*(_QWORD *)this + 48LL))(
                    this,
                    *((_QWORD *)this + 14),
                    v17);
      *((_QWORD *)this + 15) = v13;
      if ( v13 )
      {
        CPropertyControlBase::SetAccName(this, v13);
        v14 = (const WCHAR *)*((_QWORD *)this + 22);
        if ( v14 )
          SetWindowTheme(*((HWND *)this + 14), v14, *((LPCWSTR *)this + 23));
        if ( *((HWND *)this + 14) == GetFocus() )
          SetFocus(*((HWND *)this + 15));
      }
    }
    else
    {
      (*(void (__fastcall **)(CPropertyControlBase *))(v12 + 56))(this);
      *((_QWORD *)this + 15) = 0LL;
    }
  }
  if ( ((unsigned __int8)v16 & v9 & 8) != 0 )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 7) + 24LL))((char *)this + 56, 1LL);
  if ( (v9 & 2) != 0 )
  {
    if ( (v16 & 2) != 0 )
    {
      CPropertyControlBase::_EnableTooltip(this);
    }
    else
    {
      v15 = (HWND)*((_QWORD *)this + 16);
      if ( v15 )
      {
        *((_QWORD *)this + 16) = 0LL;
        DestroyWindow(v15);
      }
    }
  }
}
