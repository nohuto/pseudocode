/*
 * XREFs of ?WndProc@CBaseDlg@@MEAA_JI_K_J@Z @ 0x1805C8C40
 * Callers:
 *     ?WndProc@CLocalRecycleBinPropDlg@@EEAA_JI_K_J@Z @ 0x18059B4F0 (-WndProc@CLocalRecycleBinPropDlg@@EEAA_JI_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseDlg::WndProc(CBaseDlg *this, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int v5; // edx
  int v6; // edx
  int v7; // edx

  result = 0LL;
  v5 = a2 - 2;
  if ( !v5 )
    return (*(__int64 (__fastcall **)(CBaseDlg *, __int64, __int64))(*(_QWORD *)this + 32LL))(this, a3, a4);
  v6 = v5 - 76;
  if ( !v6 )
    return (*(__int64 (__fastcall **)(CBaseDlg *, __int64, __int64))(*(_QWORD *)this + 16LL))(this, a3, a4);
  v7 = v6 - 194;
  if ( !v7 )
    return (*(__int64 (__fastcall **)(CBaseDlg *, __int64, __int64))(*(_QWORD *)this + 24LL))(this, a3, a4);
  if ( v7 == 1 )
    return (*(__int64 (__fastcall **)(CBaseDlg *, __int64, __int64))(*(_QWORD *)this + 8LL))(this, a3, a4);
  return result;
}
