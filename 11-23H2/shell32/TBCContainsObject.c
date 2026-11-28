/*
 * XREFs of TBCContainsObject @ 0x1800CCB84
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FFE44 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 *     ICIX2SEI @ 0x180318C08 (ICIX2SEI.c)
 * Callees:
 *     _TBCGetBindCtx @ 0x1800CCBD8 (_TBCGetBindCtx.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 TBCContainsObject()
{
  __int64 v1; // rbx
  int v2; // edi
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( (int)TBCGetBindCtx(0LL, &v3) < 0 )
    return 0LL;
  v1 = v3;
  v2 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64 *))(*(_QWORD *)v3 + 80LL))(
         v3,
         L"SyncShellExecute",
         &v3);
  if ( v2 >= 0 )
  {
    v2 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  if ( v2 < 0 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return 1LL;
}
