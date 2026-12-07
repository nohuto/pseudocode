/*
 * XREFs of TBCContainsObject
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z
 *     ICIX2SEI
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _TBCGetBindCtx
 */

__int64 TBCContainsObject()
{
  CThreadBindCtx *v1; // rbx
  int v2; // edi
  CThreadBindCtx *v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( (int)TBCGetBindCtx(0, &v3) < 0 )
  {
    return 0LL;
  }
  v1 = v3;
  v2 = (*(__int64 (__fastcall **)(CThreadBindCtx *, const unsigned __int16 *, CThreadBindCtx **))(*(_QWORD *)v3 + 80LL))(
         v3,
         L"SyncShellExecute",
         &v3);
  if ( v2 >= 0 )
  {
    v2 = (**(__int64 (__fastcall ***)(CThreadBindCtx *, GUID *, __int64 *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v4);
    (*(void (__fastcall **)(CThreadBindCtx *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  (*(void (__fastcall **)(CThreadBindCtx *))(*(_QWORD *)v1 + 16LL))(v1);
  if ( v2 < 0 )
  {
    return 0LL;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return 1LL;
}
