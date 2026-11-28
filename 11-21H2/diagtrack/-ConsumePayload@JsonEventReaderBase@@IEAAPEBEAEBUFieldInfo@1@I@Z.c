/*
 * XREFs of ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x180102290
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180047E70 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x180101E10 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180101FA4 (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180102950 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180103710 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801045C0 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802730D0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802A7400 (-OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802A74B0 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

const unsigned __int8 *__fastcall JsonEventReaderBase::ConsumePayload(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  const unsigned __int8 *v5; // r8
  const unsigned __int8 *result; // rax
  int v7; // [rsp+20h] [rbp-18h]

  v3 = *((unsigned int *)this + 15);
  v4 = a3;
  v5 = (const unsigned __int8 *)*((_QWORD *)this + 8);
  if ( (unsigned int)v3 < (unsigned int)v4 )
  {
    *((_QWORD *)this + 7) = 13LL;
    *((_QWORD *)this + 8) = &v5[v3];
    v7 = v4;
    (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
      this,
      a2,
      (char *)a2 + 16,
      L"[ERROR:ConsumePayload(%u)]",
      v7);
    return 0LL;
  }
  else
  {
    *((_DWORD *)this + 15) = v3 - v4;
    result = v5;
    *((_QWORD *)this + 8) = &v5[v4];
  }
  return result;
}
