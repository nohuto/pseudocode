/*
 * XREFs of ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18007AF84
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x180020F3C (--1CMenuBand@@EEAA@XZ.c)
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A0B0 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x18007A6E0 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 *     ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x18007A800 (-_GetFontMetrics@CMenuBand@@AEAAXXZ.c)
 *     ?_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ @ 0x18007AF1C (-_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ.c)
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x1800BF2C0 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800E2DC0 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805BFF30 (-InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x1805C1CD4 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::_CallCB(CMenuBand *this, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v9; // rcx
  unsigned int v10; // ebx
  _BYTE v12[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v13; // [rsp+38h] [rbp-31h]
  __int64 v14; // [rsp+40h] [rbp-29h]
  int v15; // [rsp+4Ch] [rbp-1Dh]
  int v16; // [rsp+50h] [rbp-19h]
  char *v17; // [rsp+58h] [rbp-11h]
  LPVOID pv[2]; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v19[2]; // [rsp+70h] [rbp+7h] BYREF

  v4 = *((_QWORD *)this + 36);
  if ( !v4 )
    return 1LL;
  memset_0(v12, 0, 0x50uLL);
  v9 = *((_QWORD *)this + 26);
  v17 = (char *)this + 112;
  v15 = *((_DWORD *)this + 60);
  v16 = *((_DWORD *)this + 61);
  v14 = *((_QWORD *)this + 9);
  v13 = *((_QWORD *)this + 31);
  v19[1] = *((_QWORD *)this + 41);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, LPVOID *, GUID *, _QWORD *))(*(_QWORD *)v9 + 208LL))(
      v9,
      pv,
      &GUID_000214e6_0000_0000_c000_000000000046,
      v19);
    v4 = *((_QWORD *)this + 36);
  }
  v10 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, __int64, __int64))(*(_QWORD *)v4 + 24LL))(
          v4,
          v12,
          a2,
          a3,
          a4);
  CoTaskMemFree(pv[0]);
  if ( v19[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19[0] + 16LL))(v19[0]);
  return v10;
}
