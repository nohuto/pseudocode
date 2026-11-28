/*
 * XREFs of ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x180044158
 * Callers:
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x1800420C0 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 *     ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x18004274C (-_GetFontMetrics@CMenuBand@@AEAAXXZ.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800427F8 (--1CMenuBand@@EEAA@XZ.c)
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800429B0 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x180043340 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ @ 0x1800440F0 (-_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800510B0 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18066D320 (-InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x18066EDF8 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::_CallCB(CMenuBand *this, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  unsigned int v9; // ebx
  _BYTE v11[8]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v12; // [rsp+38h] [rbp-21h]
  __int64 v13; // [rsp+40h] [rbp-19h]
  int v14; // [rsp+4Ch] [rbp-Dh]
  int v15; // [rsp+50h] [rbp-9h]
  char *v16; // [rsp+58h] [rbp-1h]
  LPVOID pv[2]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v18[2]; // [rsp+70h] [rbp+17h] BYREF

  if ( !*((_QWORD *)this + 36) )
    return 1LL;
  memset_0(v11, 0, 0x50uLL);
  v8 = *((_QWORD *)this + 26);
  v16 = (char *)this + 112;
  v14 = *((_DWORD *)this + 60);
  v15 = *((_DWORD *)this + 61);
  v13 = *((_QWORD *)this + 9);
  v12 = *((_QWORD *)this + 31);
  v18[1] = *((_QWORD *)this + 41);
  if ( v8 )
    (*(void (__fastcall **)(__int64, LPVOID *, GUID *, _QWORD *))(*(_QWORD *)v8 + 208LL))(
      v8,
      pv,
      &GUID_000214e6_0000_0000_c000_000000000046,
      v18);
  v9 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD, __int64, __int64))(**((_QWORD **)this + 36) + 24LL))(
         *((_QWORD *)this + 36),
         v11,
         a2,
         a3,
         a4);
  CoTaskMemFree(pv[0]);
  if ( v18[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v18[0] + 16LL))(v18[0]);
  return v9;
}
