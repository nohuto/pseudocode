/*
 * XREFs of ?_GetLinkExtraData@@YAPEAXPEAUIShellLinkW@@K@Z @ 0x1805A5374
 * Callers:
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x1805A605C (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetLinkExtraData(struct IShellLinkW *a1)
{
  __int64 v2; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
         &v2) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v2 + 32LL))(v2, 2684354566LL, &v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v3;
}
