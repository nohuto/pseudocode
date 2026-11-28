/*
 * XREFs of ?FindConnectionPoint@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x18054DFF0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x1800577F0 (InlineIsEqualGUID.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::FindConnectionPoint(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v7; // ebp
  __int64 *i; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  GUID rguid2; // [rsp+20h] [rbp-48h] BYREF

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -2147220992;
  for ( i = (__int64 *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap; ; ++i )
  {
    v10 = *i;
    if ( *i == -1 )
      break;
    v9 = v10 + a1;
    if ( (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)(v10 + a1) + 24LL))(v10 + a1, &rguid2) >= 0
      && InlineIsEqualGUID(a2, &rguid2) )
    {
      *a3 = v9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      return 0;
    }
  }
  return v7;
}
