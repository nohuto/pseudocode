/*
 * XREFs of _lambda_81eb53687591577ccdb45c016d2d3295_::operator() @ 0x180410B68
 * Callers:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___ @ 0x180410780 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180410EE0 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 */

__int64 __fastcall lambda_81eb53687591577ccdb45c016d2d3295_::operator()(__int64 a1, __int64 a2, bool *a3)
{
  _DWORD *v3; // rbx
  CallerIdentity::ApiPolicyChecker *v5; // rbp
  int v7; // edi
  int *v8; // r8
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_DWORD **)(a1 + 8);
  v5 = *(CallerIdentity::ApiPolicyChecker **)a1;
  v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 72LL))(a2, v3);
  if ( v7 >= 0 )
  {
    if ( !*v3 && (int)CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(v5, (const unsigned __int16 *)&v10, v8) >= 0 )
      *v3 = v10;
    *a3 = **(_DWORD **)(a1 + 8) == 0;
  }
  return (unsigned int)v7;
}
