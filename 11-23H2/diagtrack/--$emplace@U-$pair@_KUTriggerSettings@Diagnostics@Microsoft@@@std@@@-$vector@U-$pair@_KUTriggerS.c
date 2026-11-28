/*
 * XREFs of ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x180155300
 * Callers:
 *     _lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator() @ 0x1800D4F08 (_lambda_8c3e56243524acb1f37ad7dfed7e86ca_--operator().c)
 *     _lambda_8d9b5fe58f1c14ae9afe81a8237ba7e4_::operator() @ 0x1802A7A20 (_lambda_8d9b5fe58f1c14ae9afe81a8237ba7e4_--operator().c)
 * Callees:
 *     ??$_Emplace_reallocate@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@QEAU21@$$QEAU21@@Z @ 0x1800C0938 (--$_Emplace_reallocate@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair.c)
 */

char **__fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        __int64 *a1,
        char **a2,
        char *a3,
        __int64 a4)
{
  __int64 v6; // r8
  __int128 v7; // xmm1
  __int64 v8; // xmm0_8
  char *v9; // r9
  _QWORD *v10; // r8
  _OWORD *v11; // rdx
  _BYTE v13[40]; // [rsp+28h] [rbp-30h]

  v6 = a1[1];
  if ( v6 == a1[2] )
  {
    a3 = std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Emplace_reallocate<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
           a1,
           (__int64)a3,
           a4);
  }
  else if ( a3 == (char *)v6 )
  {
    *(_OWORD *)v6 = *(_OWORD *)a4;
    *(_OWORD *)(v6 + 16) = *(_OWORD *)(a4 + 16);
    *(_QWORD *)(v6 + 32) = *(_QWORD *)(a4 + 32);
    a1[1] += 40LL;
  }
  else
  {
    v7 = *(_OWORD *)(a4 + 16);
    *(_OWORD *)v13 = *(_OWORD *)a4;
    v8 = *(_QWORD *)(a4 + 32);
    v9 = (char *)(v6 - 40);
    *(_QWORD *)&v13[32] = v8;
    *(_OWORD *)&v13[16] = v7;
    *(_OWORD *)v6 = *(_OWORD *)(v6 - 40);
    *(_OWORD *)(v6 + 16) = *(_OWORD *)(v6 - 40 + 16);
    *(_QWORD *)(v6 + 32) = *(_QWORD *)(v6 - 40 + 32);
    a1[1] += 40LL;
    if ( (char *)(v6 - 40) != a3 )
    {
      v10 = v9 + 8;
      do
      {
        v11 = v10;
        v9 -= 40;
        v10 -= 5;
        v10[4] = *(_QWORD *)v9;
        *v11 = *(_OWORD *)v10;
        v11[1] = *((_OWORD *)v10 + 1);
      }
      while ( v9 != a3 );
    }
    *(_QWORD *)a3 = *(_QWORD *)v13;
    *(_OWORD *)(a3 + 8) = *(_OWORD *)&v13[8];
    *(_OWORD *)(a3 + 24) = *(_OWORD *)&v13[24];
  }
  *a2 = a3;
  return a2;
}
