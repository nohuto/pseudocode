/*
 * XREFs of ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18008DBC0
 * Callers:
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x18008D9F4 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ADEE0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802E4030 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonEventReaderBase::VisitField(void (***this)(void), const struct JsonEventReaderBase::FieldInfo *a2)
{
  void (**v2)(void); // r8

  if ( !*((_DWORD *)this + 14) )
  {
    v2 = *this;
    if ( ((*((_DWORD *)a2 + 10) >> 28) & 2) != 0 )
    {
      v2[4]();
    }
    else if ( (*((_DWORD *)a2 + 10) & 0x10000000) != 0 )
    {
      v2[5]();
    }
    else
    {
      v2[6]();
    }
  }
}
