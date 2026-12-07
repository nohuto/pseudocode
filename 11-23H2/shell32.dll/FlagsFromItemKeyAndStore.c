/*
 * XREFs of ?FlagsFromItemKeyAndStore@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z
 * Callers:
 *     ?_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall FlagsFromItemKeyAndStore(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ecx
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 40LL))(a1, a2, &v5);
  v3 = v5;
  if ( v2 < 0 )
  {
    return 1;
  }
  return v3;
}
