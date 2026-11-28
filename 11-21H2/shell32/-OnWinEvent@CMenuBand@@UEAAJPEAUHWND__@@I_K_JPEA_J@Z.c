/*
 * XREFs of ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800E2DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x1800211D0 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x18007A5B8 (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x18007AE60 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18007AF84 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x18007B210 (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x1800E8070 (-Release@CToolBand@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHIsExplorerIniChange@@YAK_K_J@Z @ 0x18017A826 (-SHIsExplorerIniChange@@YAK_K_J@Z.c)
 */

__int64 __fastcall CMenuBand::OnWinEvent(
        CMenuBand *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  CToolBand *v6; // rsi
  __int64 *v7; // rdi
  unsigned int v8; // r12d
  int v9; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  CMenuBandMetrics *v19; // rax
  CMenuBandMetrics *v20; // rdi
  struct CMenuBandMetrics **v21; // rsi
  __int64 v22; // rdx
  __int64 v23; // rcx
  struct CMenuBandMetrics *v24; // rdx
  int v25; // ecx
  CMenuToolbarBase *v26; // rcx
  CMenuToolbarBase *v27; // rcx
  HWND v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v32; // [rsp+50h] [rbp-78h] BYREF
  tagRECT rc2; // [rsp+58h] [rbp-70h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-60h] BYREF

  ++*((_DWORD *)this - 14);
  v6 = (CMenuBand *)((char *)this - 120);
  v7 = a6;
  v8 = 0;
  v9 = 0;
  switch ( a3 )
  {
    case 0x15u:
      goto LABEL_15;
    case 0x1Au:
      if ( a5 && (SHIsExplorerIniChange(a4, a5) & 0x3D0) == 0 && ((a4 - 4131) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
      {
        v9 = 0;
        break;
      }
LABEL_15:
      v9 = 1;
      break;
    case 0x7Eu:
      goto LABEL_15;
  }
  if ( (*((_BYTE *)this + 216) & 1) != 0 && v9 && (v17 = *((_QWORD *)this + 19)) != 0 && !*(_DWORD *)(v17 + 76) )
  {
    *(_DWORD *)(v17 + 76) = 1;
    v18 = *((_QWORD *)this + 12);
    if ( v18 && *(_QWORD *)(v18 + 16) )
    {
      v19 = (CMenuBandMetrics *)operator new(0x78uLL);
      v32 = (unsigned __int64)v19;
      v20 = v19;
      if ( v19 )
      {
        *((_DWORD *)v19 + 29) = 1;
        *(_QWORD *)v19 = &CMenuBandMetrics::`vftable';
        v21 = (struct CMenuBandMetrics **)((char *)this + 160);
        SafeRelease<CMenuBandMetrics>((CMenuBandMetrics **)this + 20);
        v22 = *((_QWORD *)this + 12);
        *((_QWORD *)this + 20) = v20;
        CMenuBandMetrics::Init(v20, *(HWND *)(v22 + 16));
        v23 = *((_QWORD *)this + 20);
        LODWORD(v32) = *(_DWORD *)(v23 + 88);
        LODWORD(v31) = *(_DWORD *)(v23 + 96);
        if ( !(unsigned int)CMenuBand::_CallCB((CMenuBand *)((char *)this - 120), 0x38u, (__int64)&v32, (__int64)&v31) )
        {
          v24 = *v21;
          v25 = v31;
          *((_DWORD *)v24 + 22) = v32;
          *((_DWORD *)v24 + 24) = v25;
        }
        v26 = (CMenuToolbarBase *)*((_QWORD *)this + 10);
        if ( v26 )
          CMenuToolbarBase::SetMenuBandMetrics(v26, *v21);
        v27 = (CMenuToolbarBase *)*((_QWORD *)this + 11);
        if ( v27 )
          CMenuToolbarBase::SetMenuBandMetrics(v27, *v21);
        v6 = (CMenuBand *)((char *)this - 120);
        CMenuBand::_CallCB((CMenuBand *)((char *)this - 120), 0x10u, a4, a5);
        v28 = (HWND)*((_QWORD *)this + 7);
        *((_DWORD *)this + 54) |= 0x80000u;
        GetClientRect(v28, &Rect);
        CMenuBand::ResizeMenuBar((CMenuBand *)((char *)this - 120));
        GetClientRect(*((HWND *)this + 7), &rc2);
        if ( EqualRect(&Rect, &rc2) && (*((_DWORD *)this + 54) & 0x10000) != 0 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 168LL))(*((_QWORD *)this + 12));
      }
      v7 = a6;
    }
    v29 = *((_QWORD *)this + 10);
    if ( v29 )
      v8 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v29 + 24LL))(
             v29,
             a2,
             a3,
             a4,
             a5,
             v7);
    v30 = *((_QWORD *)this + 11);
    if ( v30 )
      v8 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v30 + 24LL))(
             v30,
             a2,
             a3,
             a4,
             a5,
             v7);
    --*(_DWORD *)(*((_QWORD *)this + 19) + 76LL);
  }
  else
  {
    v14 = *((_QWORD *)this + 10);
    if ( v14 && !(*(unsigned int (__fastcall **)(__int64, HWND))(*(_QWORD *)v14 + 32LL))(v14, a2) )
      v8 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(**((_QWORD **)this + 10)
                                                                                                 + 24LL))(
             *((_QWORD *)this + 10),
             a2,
             a3,
             a4,
             a5,
             a6);
    v15 = *((_QWORD *)this + 11);
    if ( v15 && !(*(unsigned int (__fastcall **)(__int64, HWND))(*(_QWORD *)v15 + 32LL))(v15, a2) )
      v8 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(**((_QWORD **)this + 11)
                                                                                                 + 24LL))(
             *((_QWORD *)this + 11),
             a2,
             a3,
             a4,
             a5,
             a6);
  }
  CToolBand::Release(v6);
  return v8;
}
