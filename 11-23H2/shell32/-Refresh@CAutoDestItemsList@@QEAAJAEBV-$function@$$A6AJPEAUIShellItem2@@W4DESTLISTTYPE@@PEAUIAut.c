/*
 * XREFs of ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x18014CD64
 * Callers:
 *     ??0CCopyMoveToEnumeration@@QEAA@_N@Z @ 0x1805DE5C4 (--0CCopyMoveToEnumeration@@QEAA@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R_lambda_26d0805c9962c260b7c7cca4d241a8f1_@@QEBAJXZ @ 0x18014CA60 (--R_lambda_26d0805c9962c260b7c7cca4d241a8f1_@@QEBAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoDestItemsList::Refresh(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (**(__int64 (__fastcall ***)(__int64))a1)(a1);
  if ( v4 < 0 )
  {
    v5 = 228LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v7[0] = a1;
  v7[1] = a2;
  v4 = _lambda_26d0805c9962c260b7c7cca4d241a8f1_::operator()(v7);
  if ( v4 < 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    v5 = 273LL;
    goto LABEL_3;
  }
  return 0LL;
}
