/*
 * XREFs of wistd::__function::__func__lambda_597b6c7b56915340a155d8f77c73fa1a__void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)_::operator() @ 0x1803DCAE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x1803DCE40 (-InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_597b6c7b56915340a155d8f77c73fa1a__void___cdecl__WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64__::operator()(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  bool v6; // r8
  int *v7; // rdx
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  result = *a3;
  v5 = *a2;
  v6 = 0;
  if ( result )
  {
    v7 = (int *)(v5 + 8);
    while ( 1 )
    {
      --result;
      if ( v6 )
        break;
      v8 = *v7;
      v7 += 4;
      v6 = v8 != 0;
      if ( !result )
      {
        if ( !v8 )
          return result;
        break;
      }
    }
    v9 = *(_QWORD *)(a1 + 8);
    v10 = v9;
    if ( v9 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 8LL))(v9, v7);
    return InvokeEnsureFlyout(&v10, v7);
  }
  return result;
}
