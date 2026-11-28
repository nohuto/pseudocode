/*
 * XREFs of ??$emplace_back@UDifferentialPrivacyField@Diagnostics@Microsoft@@@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_T$$QEAUDifferentialPrivacyField@Diagnostics@Microsoft@@@Z @ 0x18015CEBC
 * Callers:
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180281940 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AC2C0 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::emplace_back<Microsoft::Diagnostics::DifferentialPrivacyField>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rdx
  char *result; // rax

  v3 = a1[1];
  if ( v3 == a1[2] )
    return std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Emplace_reallocate<Microsoft::Diagnostics::DifferentialPrivacyField>(
             a1,
             v3,
             a2);
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(v3 + 32) = *(_OWORD *)(a2 + 32);
  *(_QWORD *)(v3 + 48) = *(_QWORD *)(a2 + 48);
  result = (char *)a1[1];
  a1[1] = (__int64)(result + 56);
  return result;
}
