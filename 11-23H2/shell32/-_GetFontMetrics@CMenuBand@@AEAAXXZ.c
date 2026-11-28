/*
 * XREFs of ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x18004274C
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x180043340 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 * Callees:
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x180044158 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x180044434 (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CMenuBand::_GetFontMetrics(CMenuBand *this)
{
  char *v1; // rbx
  CMenuBandMetrics *v2; // rax
  __int64 v4; // rcx
  HWND v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // ecx
  VARIANTARG pvarg; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+58h] [rbp-20h] BYREF
  unsigned __int64 v11; // [rsp+60h] [rbp-18h] BYREF

  v1 = (char *)this + 280;
  v2 = (CMenuBandMetrics *)*((_QWORD *)this + 35);
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
  {
    if ( v2 )
      goto LABEL_3;
    v2 = (CMenuBandMetrics *)operator new(0x78uLL);
    v11 = (unsigned __int64)v2;
    if ( v2 )
    {
      *((_DWORD *)v2 + 29) = 1;
      *(_QWORD *)v2 = &CMenuBandMetrics::`vftable';
    }
    *(_QWORD *)v1 = v2;
    if ( v2 )
    {
LABEL_3:
      v4 = *((_QWORD *)this + 27);
      if ( v4 )
      {
        v5 = *(HWND *)(v4 + 16);
        if ( v5 )
        {
          CMenuBandMetrics::Init(v2, v5);
          v6 = *(_QWORD *)v1;
          LODWORD(v11) = *(_DWORD *)(*(_QWORD *)v1 + 88LL);
          LODWORD(v10) = *(_DWORD *)(v6 + 96);
          if ( !(unsigned int)CMenuBand::_CallCB(this, 0x38u, (unsigned __int64)&v11, (__int64)&v10) )
          {
            v7 = *(_QWORD *)v1;
            v8 = v10;
            *(_DWORD *)(v7 + 88) = v11;
            *(_DWORD *)(v7 + 96) = v8;
          }
        }
      }
    }
  }
  else if ( !v2
         && (int)IUnknown_QueryServiceExec(
                   *((_QWORD *)this + 1),
                   &SID_SMenuBandTop,
                   &CLSID_MenuBand,
                   1LL,
                   0,
                   0LL,
                   &pvarg) >= 0 )
  {
    if ( pvarg.vt == 13 && pvarg.llVal )
      (**(void (__fastcall ***)(LONGLONG, const GUID *, char *))pvarg.llVal)(pvarg.llVal, &stru_180796A98, v1);
    VariantClear(&pvarg);
  }
}
