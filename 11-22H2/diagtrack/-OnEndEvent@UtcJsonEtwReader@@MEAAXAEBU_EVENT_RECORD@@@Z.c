/*
 * XREFs of ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x1802AC710
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z @ 0x1800CC54C (-IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1800D2118 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnEndEvent(UtcJsonEtwReader *this, const struct _EVENT_RECORD *a2)
{
  char *Src; // rsi
  char *v4; // r9
  unsigned __int64 *v5; // rcx
  unsigned __int64 *v6; // rcx
  char *v7; // rdi
  unsigned __int64 *v8; // rcx
  unsigned __int64 *v9; // rcx
  __int64 v10; // r11
  _QWORD *v11; // rcx
  __int64 v12; // r11
  UtcJsonEtwReader *v13; // rcx
  __int64 v14; // r11
  _QWORD *v15; // rcx
  unsigned __int64 *v17; // rcx
  __int64 v18[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v19; // [rsp+50h] [rbp-10h] BYREF

  Src = (char *)this + 400;
  if ( *((_QWORD *)this + 50) )
  {
    v4 = (char *)this + 216;
    v5 = (unsigned __int64 *)*((_QWORD *)this + 5);
    v18[0] = (__int64)L"privTags";
    v18[1] = 8LL;
    JsonBuilder::AddValue(v5, &v19, 0, (__int64)v4, (char *)v18, 0xF6u, 8u, Src);
    v6 = (unsigned __int64 *)*((_QWORD *)this + 5);
    v7 = (char *)this + 248;
    v18[0] = (__int64)L"dataType";
    v18[1] = 8LL;
    JsonBuilder::AddValue(v6, &v19, 0, (__int64)this + 248, (char *)v18, 0xF6u, 8u, Src);
  }
  else
  {
    v7 = (char *)this + 248;
  }
  if ( *((_WORD *)this + 204) )
  {
    v18[0] = (__int64)L"dataCategory";
    v8 = (unsigned __int64 *)*((_QWORD *)this + 5);
    v18[1] = 12LL;
    JsonBuilder::AddValue(v8, &v19, 0, (__int64)v7, (char *)v18, 0xF6u, 2u, (char *)this + 408);
  }
  if ( *((_WORD *)this + 205) )
  {
    v18[0] = (__int64)L"product";
    v9 = (unsigned __int64 *)*((_QWORD *)this + 5);
    v18[1] = 7LL;
    JsonBuilder::AddValue(v9, &v19, 0, (__int64)v7, (char *)v18, 0xF6u, 2u, (char *)this + 410);
  }
  if ( *((_QWORD *)this + 39) )
  {
    if ( UtcJsonEtwReader::IsEmptyJsonObject(
           (UtcJsonEtwReader *)(*((_QWORD *)this + 38) - 1LL),
           (__int64 **)(*(_QWORD *)(*((_QWORD *)this + 36)
                                  + 8
                                  * ((*((_QWORD *)this + 38) - 1LL + *((_QWORD *)this + 39)) & (*((_QWORD *)this + 37)
                                                                                              - 1LL)))
                      + 16LL)) )
    {
      v11 = (_QWORD *)*((_QWORD *)this + 5);
      *(_OWORD *)v18 = *(_OWORD *)(*(_QWORD *)(*((_QWORD *)this + 36) + 8 * (v10 & (*((_QWORD *)this + 37) - 1LL)))
                                 + 16LL);
      JsonBuilder::erase(v11, &v19, (__int64)v18);
    }
    v12 = *((_QWORD *)this + 38) - 1LL + *((_QWORD *)this + 39);
    v13 = *(UtcJsonEtwReader **)(*((_QWORD *)this + 36) + 8 * (v12 & (*((_QWORD *)this + 37) - 1LL)));
    if ( *((_BYTE *)v13 + 33)
      && UtcJsonEtwReader::IsEmptyJsonObject(
           v13,
           *(__int64 ***)(*((_QWORD *)this + 36) + 8 * (v12 & (*((_QWORD *)this + 37) - 1LL)))) )
    {
      v15 = (_QWORD *)*((_QWORD *)this + 5);
      *(_OWORD *)v18 = *(_OWORD *)*(_QWORD *)(*((_QWORD *)this + 36) + 8 * (v14 & (*((_QWORD *)this + 37) - 1LL)));
      JsonBuilder::erase(v15, &v19, (__int64)v18);
    }
    if ( (*((_QWORD *)this + 39))-- == 1LL )
      *((_QWORD *)this + 38) = 0LL;
  }
  if ( *((_QWORD *)this + 52) )
  {
    v18[0] = (__int64)L"targetProducts";
    v17 = (unsigned __int64 *)*((_QWORD *)this + 5);
    v18[1] = 14LL;
    JsonBuilder::AddValue(v17, &v19, 0, (__int64)this + 136, (char *)v18, 0xF6u, 8u, (char *)this + 416);
  }
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
}
