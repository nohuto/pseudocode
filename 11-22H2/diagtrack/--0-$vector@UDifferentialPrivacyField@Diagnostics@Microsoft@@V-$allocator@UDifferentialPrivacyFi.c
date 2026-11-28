/*
 * XREFs of ??0?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801411D0
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A77F8 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18027C5C8 (--1-$_Tidy_guard@V-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDiffer.c)
 *     ?_Buy_nonzero@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18027D140 (-_Buy_nonzero@-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferenti.c)
 */

__int64 *__fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::vector<Microsoft::Diagnostics::DifferentialPrivacyField>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 i; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( 0x6DB6DB6DB6DB6DB7LL * ((a2[1] - *a2) >> 3) )
  {
    std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Buy_nonzero();
    v4 = a2[1];
    v5 = *a1;
    for ( i = *a2; i != v4; i += 56LL )
    {
      *(_OWORD *)v5 = *(_OWORD *)i;
      *(_OWORD *)(v5 + 16) = *(_OWORD *)(i + 16);
      *(_OWORD *)(v5 + 32) = *(_OWORD *)(i + 32);
      *(_QWORD *)(v5 + 48) = *(_QWORD *)(i + 48);
      v5 += 56LL;
    }
    v8 = 0LL;
    a1[1] = v5;
    std::_Tidy_guard<std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>>(&v8);
  }
  return a1;
}
