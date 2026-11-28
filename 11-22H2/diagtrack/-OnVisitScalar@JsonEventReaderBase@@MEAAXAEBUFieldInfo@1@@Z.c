/*
 * XREFs of ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802E3F80
 * Callers:
 *     <none>
 * Callees:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18008D218 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18008DB40 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     EndsWith_0 @ 0x1802E3910 (EndsWith_0.c)
 */

void __fastcall JsonEventReaderBase::OnVisitScalar(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  const wchar_t *v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  if ( (*((_BYTE *)this + 33) & 1) != 0
    && *((_WORD *)a2 + 22) == 6
    && ((v5 = 6LL, v4 = L".Count", EndsWith_0((_QWORD *)a2 + 2, (__int64)&v4))
     || (v5 = 7LL, v4 = L".Length", EndsWith_0((_QWORD *)a2 + 2, (__int64)&v4))) )
  {
    JsonEventReaderBase::ConsumePayload(this, a2, 2u);
  }
  else
  {
    JsonEventReaderBase::VisitScalar((const wchar_t **)this, a2);
  }
}
