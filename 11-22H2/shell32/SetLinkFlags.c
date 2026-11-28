/*
 * XREFs of SetLinkFlags @ 0x1800250F0
 * Callers:
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x18002638C (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     CreateLinkToPidl @ 0x1802B8DE4 (CreateLinkToPidl.c)
 *     CreateLinkFromItem @ 0x1802DFE00 (CreateLinkFromItem.c)
 *     ?_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805A5E30 (-_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x1805A693C (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     _SaveLinkWithElevation @ 0x1805A7B54 (_SaveLinkWithElevation.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SetLinkFlags(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *), int a2, int a3)
{
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0;
  if ( (**a1)(a1, &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1, &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 48LL))(v6, &v7) >= 0 && a3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 56LL))(v6, a2 & a3 | v7 & ~a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v7;
}
