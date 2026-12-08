/*
 * XREFs of ?FindConnectionPoint@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::FindConnectionPoint(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  unsigned int v7; // ebp
  __int64 *i; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  GUID v11; // [rsp+20h] [rbp-48h] BYREF

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v7 = -2147220992;
  for ( i = (__int64 *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap; ; ++i )
  {
    v10 = *i;
    if ( *i == -1 )
    {
      break;
    }
    v9 = v10 + a1;
    if ( (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)(v10 + a1) + 24LL))(v10 + a1, &v11) >= 0
      && InlineIsEqualGUID((GUID *)a2, &v11) )
    {
      *a3 = v9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      return 0;
    }
  }
  return v7;
}
