/*
 * XREFs of ?OnCommand@CBaseDlg@@MEAA_J_K_J@Z @ 0x18052E7E0
 * Callers:
 *     ?OnCommand@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x180502C60 (-OnCommand@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseDlg::OnCommand(CBaseDlg *this, unsigned __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8

  v2 = 0LL;
  v3 = (unsigned int)(unsigned __int16)a2 - 1;
  if ( (unsigned __int16)a2 == 1 )
    return (*(__int64 (__fastcall **)(CBaseDlg *, unsigned __int64, __int64, _QWORD))(*(_QWORD *)this + 40LL))(
             this,
             a2 >> 16,
             v3,
             0LL);
  if ( (unsigned __int16)a2 == 2 )
    return (*(__int64 (__fastcall **)(CBaseDlg *, unsigned __int64, __int64, _QWORD))(*(_QWORD *)this + 48LL))(
             this,
             a2 >> 16,
             v3,
             0LL);
  return v2;
}
