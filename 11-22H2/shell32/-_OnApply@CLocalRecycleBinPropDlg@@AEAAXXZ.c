/*
 * XREFs of ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18059BC80
 * Callers:
 *     ?OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x18059B490 (-OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800BA290 (SHGetSetSettings.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18059BDB0 (-_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 */

void __fastcall CLocalRecycleBinPropDlg::_OnApply(HWND *this)
{
  int i; // edi
  struct _DPA *v3; // rcx
  int v4; // eax
  int *Ptr; // rax
  int *v6; // rbx
  __int64 v7; // rdx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v8; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)&v8 = (IsDlgButtonChecked(this[1], 1005) != 0 ? 0 : 4) | *(_DWORD *)&v8 & 0xFFFFFFFB;
  SHGetSetSettings(&v8, 0x8000u, 1);
  for ( i = 0; ; ++i )
  {
    v3 = (struct _DPA *)this[7];
    v4 = v3 ? *(_DWORD *)v3 : 0;
    if ( i >= v4 )
      break;
    Ptr = (int *)DPA_GetPtr(v3, i);
    v6 = Ptr;
    v7 = Ptr[4];
    if ( Ptr[6] != (_DWORD)v7 )
    {
      if ( (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)Ptr + 184LL))(*(_QWORD *)Ptr, v7 << 20) < 0 )
        v6[4] = v6[6];
      else
        v6[6] = v6[4];
    }
    if ( v6[7] != v6[5] )
    {
      if ( (*(int (__fastcall **)(_QWORD))(**(_QWORD **)v6 + 200LL))(*(_QWORD *)v6) < 0 )
        v6[5] = v6[7];
      else
        v6[7] = v6[5];
    }
  }
  CLocalRecycleBinPropDlg::_SetStateFromSelectedItem((CLocalRecycleBinPropDlg *)this);
}
