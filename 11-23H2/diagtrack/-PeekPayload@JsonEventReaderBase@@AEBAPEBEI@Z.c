/*
 * XREFs of ?PeekPayload@JsonEventReaderBase@@AEBAPEBEI@Z @ 0x1800DBE48
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180089818 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEAU23@@Z @ 0x1800A4CE0 (-DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEA.c)
 *     ?DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800A4E40 (-DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800A4FA0 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int8 *__fastcall JsonEventReaderBase::PeekPayload(JsonEventReaderBase *this, unsigned int a2)
{
  if ( a2 > *((_DWORD *)this + 15) )
    return 0LL;
  else
    return (const unsigned __int8 *)*((_QWORD *)this + 8);
}
