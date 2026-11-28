/*
 * XREFs of ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x18008D9F4
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AD1B0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802E3DF0 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18008DB40 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18008DBC0 (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     wcsnlen_0 @ 0x18016BD43 (wcsnlen_0.c)
 */

void __fastcall JsonEventReaderBase::VisitDictionary(__int64 a1, __int64 a2, __int16 a3, __int64 a4, __int128 *a5)
{
  int v7; // ebx
  __int128 v8; // xmm0
  __int64 v9; // rax
  unsigned __int64 v10; // rsi
  const unsigned __int8 *v11; // rax
  const unsigned __int8 *v12; // rax
  const unsigned __int8 *v13; // rsi
  const unsigned __int8 *v14; // rax
  __int128 v15; // [rsp+30h] [rbp-48h] BYREF
  __int128 v16; // [rsp+40h] [rbp-38h]
  __int128 v17; // [rsp+50h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-18h]

  v7 = *(unsigned __int16 *)(a2 + 48);
  v8 = *a5;
  v16 = 0uLL;
  v18 = *(_QWORD *)(a4 + 48);
  v15 = v8;
  v17 = *(_OWORD *)(a4 + 32);
  if ( a3 == 1 )
  {
    for ( ; v7; --v7 )
    {
      if ( *(_DWORD *)(a1 + 56) )
        break;
      v9 = 2 * (unsigned int)wcsnlen_0(*(const wchar_t **)(a1 + 64), (unsigned __int64)*(unsigned int *)(a1 + 60) >> 1);
      v10 = (unsigned int)v9;
      v11 = JsonEventReaderBase::ConsumePayload(
              (JsonEventReaderBase *)a1,
              (const struct JsonEventReaderBase::FieldInfo *)a2,
              (unsigned int)v9 + (*(unsigned int *)(a1 + 60) >= (unsigned __int64)(v9 + 2) ? 2 : 0));
      if ( v11 )
      {
        *((_QWORD *)&v16 + 1) = v10 >> 1;
        *(_QWORD *)&v16 = v11;
        JsonEventReaderBase::VisitField((JsonEventReaderBase *)a1, (const struct JsonEventReaderBase::FieldInfo *)&v15);
      }
    }
  }
  else
  {
    for ( ; v7; --v7 )
    {
      if ( *(_DWORD *)(a1 + 56) )
        break;
      v12 = JsonEventReaderBase::ConsumePayload(
              (JsonEventReaderBase *)a1,
              (const struct JsonEventReaderBase::FieldInfo *)a2,
              2u);
      v13 = v12;
      if ( v12 )
      {
        v14 = JsonEventReaderBase::ConsumePayload(
                (JsonEventReaderBase *)a1,
                (const struct JsonEventReaderBase::FieldInfo *)a2,
                *(unsigned __int16 *)v12);
        if ( v14 )
        {
          *((_QWORD *)&v16 + 1) = (unsigned __int64)*(unsigned __int16 *)v13 >> 1;
          *(_QWORD *)&v16 = v14;
          JsonEventReaderBase::VisitField(
            (JsonEventReaderBase *)a1,
            (const struct JsonEventReaderBase::FieldInfo *)&v15);
        }
      }
    }
  }
}
