/*
 * XREFs of ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802A74B0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x18006604C (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x18009C5D0 (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x180102290 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801027F0 (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x1801210F8 (-VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY05$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY05$$CB_W@Z @ 0x180127E8C (--$-8_WU-$char_traits@_W@utl@@AEAY05$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY08$$CB_W@Z @ 0x180129B48 (--$-8_WU-$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::OnVisitStruct(JsonEventReaderBase *this, __m128i *a2)
{
  __int64 v4; // rax
  int v5; // edi
  const unsigned __int8 *v6; // rax
  unsigned __int8 v7; // si
  bool v8; // zf
  __m128i v9; // [rsp+38h] [rbp-9h] BYREF
  __int128 v10; // [rsp+48h] [rbp+7h] BYREF
  __m128i v11; // [rsp+58h] [rbp+17h] BYREF
  __m128i v12; // [rsp+68h] [rbp+27h]
  int v13; // [rsp+80h] [rbp+3Fh]
  __int16 v14; // [rsp+84h] [rbp+43h]
  __int16 v15; // [rsp+86h] [rbp+45h]

  if ( (*((_BYTE *)this + 33) & 0x30) != 0 && a2[2].m128i_i16[7] == 2 )
  {
    v4 = *(_QWORD *)this;
    v11 = *a2;
    v12 = 0LL;
    v5 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, __m128i *, __m128i *))(v4 + 64))(this, a2, &v11) )
    {
      if ( (v13 & 0x30000000) == 0 && v14 == 4 && v15 == 13 )
      {
        v9 = v12;
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(&v9, L"HasValue") )
        {
          if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, __m128i *))(*(_QWORD *)this + 72LL))(
                 this,
                 &v11) )
          {
            v9 = v12;
            if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[6],0>(&v9, L"Value") )
            {
              v12 = a2[1];
              v6 = JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v11, 1u);
              if ( !v6 )
                return;
              v7 = *v6;
              if ( (*((_BYTE *)this + 33) & 0x10) != 0 )
              {
                v8 = v7 == 0;
                if ( v7 )
                {
LABEL_15:
                  LOBYTE(v5) = v8;
                  *((_DWORD *)this + 9) += v5;
                  JsonEventReaderBase::VisitField(
                    (void (***)(void))this,
                    (const struct JsonEventReaderBase::FieldInfo *)&v11);
                  *((_DWORD *)this + 9) -= v5;
                  return;
                }
                JsonEventReaderBase::AddValueRaw(this, (__int64)&v11, 0xFCu, 0, 0LL);
              }
              v8 = v7 == 0;
              goto LABEL_15;
            }
          }
        }
      }
    }
  }
  v9 = *(__m128i *)JsonEventReaderBase::AddContainer(
                     (__int64)this,
                     &v10,
                     (__int128 *)a2->m128i_i8,
                     (char **)&a2[1],
                     0xFFu);
  JsonEventReaderBase::VisitStruct(this, (__int64)a2, &v9);
}
