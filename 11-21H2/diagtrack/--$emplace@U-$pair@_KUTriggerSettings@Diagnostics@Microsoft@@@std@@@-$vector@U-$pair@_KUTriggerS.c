/*
 * XREFs of ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x180073B08
 * Callers:
 *     _lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator() @ 0x18007364C (_lambda_8c3e56243524acb1f37ad7dfed7e86ca_--operator().c)
 *     _lambda_8d9b5fe58f1c14ae9afe81a8237ba7e4_::operator() @ 0x18026F234 (_lambda_8d9b5fe58f1c14ae9afe81a8237ba7e4_--operator().c)
 * Callees:
 *     ??$_Emplace_reallocate@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@QEAU21@$$QEAU21@@Z @ 0x180073BF4 (--$_Emplace_reallocate@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair.c)
 */

__int64 *__fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // rax
  _QWORD *v8; // r8
  _QWORD *v9; // rdx
  _BYTE v10[40]; // [rsp+28h] [rbp-30h]

  v4 = *(_QWORD *)(a1 + 8);
  v5 = a3;
  if ( v4 == *(_QWORD *)(a1 + 16) )
  {
    v5 = std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Emplace_reallocate<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
           a1,
           a3,
           a4);
  }
  else if ( a3 == v4 )
  {
    *(_OWORD *)v4 = *(_OWORD *)a4;
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(a4 + 16);
    *(_QWORD *)(v4 + 32) = *(_QWORD *)(a4 + 32);
    *(_QWORD *)(a1 + 8) += 40LL;
  }
  else
  {
    v8 = (_QWORD *)(v4 - 40);
    *(_OWORD *)v10 = *(_OWORD *)a4;
    *(_QWORD *)&v10[32] = *(_QWORD *)(a4 + 32);
    *(_OWORD *)&v10[16] = *(_OWORD *)(a4 + 16);
    *(_OWORD *)v4 = *(_OWORD *)(v4 - 40);
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(v4 - 40 + 16);
    *(_QWORD *)(v4 + 32) = *(_QWORD *)(v4 - 40 + 32);
    *(_QWORD *)(a1 + 8) += 40LL;
    if ( v4 - 40 != v5 )
    {
      v9 = v8 + 1;
      do
      {
        v9 -= 5;
        v8 -= 5;
        v9[4] = *v8;
        *(_OWORD *)(v9 + 5) = *(_OWORD *)v9;
        *(_OWORD *)(v9 + 7) = *((_OWORD *)v9 + 1);
      }
      while ( v8 != (_QWORD *)v5 );
    }
    *(_QWORD *)v5 = *(_QWORD *)v10;
    *(_OWORD *)(v5 + 8) = *(_OWORD *)&v10[8];
    *(_OWORD *)(v5 + 24) = *(_OWORD *)&v10[24];
  }
  *a2 = v5;
  return a2;
}
