/*
 * XREFs of ?InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataObject@@@Z @ 0x180335E84
 * Callers:
 *     SHCreatePropSheetExtArrayEx @ 0x180336080 (SHCreatePropSheetExtArrayEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHExtCoCreateInstanceString @ 0x18034817C (SHExtCoCreateInstanceString.c)
 */

__int64 __fastcall InitPropSheetExt(_QWORD *a1, int a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0;
  if ( (int)SHExtCoCreateInstanceString(
              a2,
              a2,
              a3,
              (unsigned int)&GUID_000214e9_0000_0000_c000_000000000046,
              (__int64)a1) >= 0
    && (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(*a1, &GUID_000214e8_0000_0000_c000_000000000046, &v9) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, 0LL, a5, a4) < 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
      *a1 = 0LL;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  LOBYTE(v7) = *a1 != 0LL;
  return v7;
}
