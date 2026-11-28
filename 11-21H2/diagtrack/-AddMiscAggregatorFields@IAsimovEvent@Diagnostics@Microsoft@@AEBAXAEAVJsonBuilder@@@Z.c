/*
 * XREFs of ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x180093FE4
 * Callers:
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18009431C (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18015A628 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800616D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?GetUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VUserIdentityType@23@@Z @ 0x180120FA4 (-GetUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_trai.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddMiscAggregatorFields(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char **a2)
{
  __int64 v4; // r8
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __m128i *UserIdentifier; // rax
  __m128i v8; // xmm0
  __int64 v9; // r8
  unsigned int v10; // eax
  DWORD dwFlags[4]; // [rsp+48h] [rbp+7h] BYREF
  DWORD v12[4]; // [rsp+58h] [rbp+17h] BYREF
  __int64 v13[2]; // [rsp+68h] [rbp+27h] BYREF
  __int128 v14; // [rsp+78h] [rbp+37h] BYREF
  __int128 v15; // [rsp+88h] [rbp+47h] BYREF
  int Src; // [rsp+A8h] [rbp+67h] BYREF

  dwFlags[2] = 0;
  *(_QWORD *)v12 = L"_processId";
  *(_QWORD *)dwFlags = a2;
  *(_QWORD *)&v12[2] = 10LL;
  *(_OWORD *)v13 = *(_OWORD *)dwFlags;
  JsonBuilder::AddValue(a2, dwFlags, 0, (__int64)v13, (char **)v12, 0xF6u, 4u, (char *)this + 624);
  v12[2] = 0;
  *(_QWORD *)dwFlags = L"_tid";
  *(_QWORD *)v12 = a2;
  *(_QWORD *)&dwFlags[2] = 4LL;
  *(_OWORD *)v13 = *(_OWORD *)v12;
  JsonBuilder::AddValue(a2, v12, 0, (__int64)v13, (char **)dwFlags, 0xF6u, 4u, (char *)this + 628);
  v5 = (_QWORD *)((char *)this + 288);
  v6 = *((_QWORD *)this + 38);
  if ( *((_QWORD *)this + 39) >= 8uLL )
    v5 = (_QWORD *)*v5;
  v12[2] = 0;
  *(_QWORD *)dwFlags = v5;
  *(_QWORD *)v12 = a2;
  v13[0] = (__int64)L"_userSid";
  *(_QWORD *)&dwFlags[2] = v6;
  v13[1] = 8LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v14,
    a2,
    v4,
    (__int64)v12,
    (char **)v13,
    (__int64)dwFlags);
  UserIdentifier = (__m128i *)Microsoft::Diagnostics::IAsimovEvent::GetUserIdentifier(this, &v14, 0LL);
  LODWORD(v13[1]) = 0;
  v13[0] = (__int64)a2;
  *(_QWORD *)&dwFlags[2] = 8LL;
  v8 = *UserIdentifier;
  *(_QWORD *)dwFlags = L"_userCid";
  *(_QWORD *)v12 = v8.m128i_i64[0];
  *(_QWORD *)&v12[2] = _mm_srli_si128(v8, 8).m128i_u64[0];
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v15,
    a2,
    v9,
    (__int64)v13,
    (char **)dwFlags,
    (__int64)v12);
  if ( (*((_BYTE *)this + 642) & 0x10) != 0 )
  {
    v10 = *((unsigned __int8 *)this + 641);
    LODWORD(v13[1]) = 0;
    v13[0] = (__int64)a2;
    Src = (v10 >> 4) & 1;
    *(_QWORD *)v12 = L"_held";
    *(_QWORD *)&v12[2] = 5LL;
    JsonBuilder::AddValue(a2, &v15, 0, (__int64)v13, (char **)v12, 0xF6u, 4u, (char *)&Src);
  }
}
