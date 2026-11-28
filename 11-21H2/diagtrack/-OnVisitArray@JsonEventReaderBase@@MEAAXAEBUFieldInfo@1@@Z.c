/*
 * XREFs of ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802A7270
 * Callers:
 *     <none>
 * Callees:
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x18006604C (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x180101E10 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY03$$CB_W@Z @ 0x180101F58 (--$-8_WU-$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x1801246F8 (-VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY05$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY05$$CB_W@Z @ 0x180127E8C (--$-8_WU-$char_traits@_W@utl@@AEAY05$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::OnVisitArray(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v4; // rax
  __int16 v5; // si
  __m128i v6; // [rsp+38h] [rbp-9h] BYREF
  __int128 v7; // [rsp+48h] [rbp+7h] BYREF
  __int128 v8; // [rsp+58h] [rbp+17h] BYREF
  __m128i v9; // [rsp+68h] [rbp+27h]
  int v10; // [rsp+80h] [rbp+3Fh]
  __int16 v11; // [rsp+84h] [rbp+43h]

  if ( (*((_BYTE *)this + 33) & 8) != 0
    && (*((_DWORD *)a2 + 10) & 0x10000000) != 0
    && *((_WORD *)a2 + 23) == 2
    && (v4 = *(_QWORD *)this,
        v8 = *(_OWORD *)a2,
        v9 = 0LL,
        (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int128 *))(v4 + 64))(
          this,
          a2,
          &v8))
    && (v10 & 0x70000000) == 0
    && ((v5 = v11, v11 == 1) || v11 == 22 || v11 == 300)
    && (v6 = v9, utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[4],0>(&v6))
    && (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, __int128 *))(*(_QWORD *)this + 72LL))(this, &v8)
    && (v6 = v9, utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[6],0>(&v6, L"Value")) )
  {
    v6 = *(__m128i *)JsonEventReaderBase::AddContainer((__int64)this, &v7, (__int128 *)a2, (char **)a2 + 2, 0xFFu);
    JsonEventReaderBase::VisitDictionary((__int64)this, (__int64)a2, v5, (__int64)&v8, (__int128 *)v6.m128i_i8);
  }
  else
  {
    v6 = *(__m128i *)JsonEventReaderBase::AddContainer((__int64)this, &v7, (__int128 *)a2, (char **)a2 + 2, 0xFEu);
    JsonEventReaderBase::VisitArray(this, (__int64)a2, &v6);
  }
}
