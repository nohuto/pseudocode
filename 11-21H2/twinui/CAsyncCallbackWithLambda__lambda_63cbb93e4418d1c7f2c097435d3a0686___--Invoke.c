/*
 * XREFs of CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___::Invoke @ 0x1800145C0
 * Callers:
 *     <none>
 * Callees:
 *     ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x18000B06C (-UnregisterContract@LauncherContract@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___::Invoke(__int64 a1)
{
  __int64 v1; // rdx
  char v2; // al
  __int64 v3; // rcx
  int v4; // ebx
  int v6; // eax
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 48);
  v2 = *(_BYTE *)(a1 + 56);
  v3 = *(_QWORD *)(v1 + 80);
  if ( !v3 )
    return 0;
  if ( v2 )
  {
    if ( !*(_DWORD *)(v1 + 72) )
    {
      v7 = v1 + 72;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v3 + 24LL))(v3, 2LL, 1LL, v1 + 8);
      v4 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5F,
          (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
          (const char *)(unsigned int)v6,
          v7);
        goto LABEL_11;
      }
    }
    v4 = 0;
  }
  else
  {
    v4 = LauncherContract::UnregisterContract((LauncherContract *)v1);
  }
  if ( v4 < 0 )
  {
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
      (const char *)(unsigned int)v4,
      v7);
    return (unsigned int)v4;
  }
  return 0;
}
