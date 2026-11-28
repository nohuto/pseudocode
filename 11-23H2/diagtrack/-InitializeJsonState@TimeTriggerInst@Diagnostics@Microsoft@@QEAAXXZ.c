/*
 * XREFs of ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802B0D1C
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180252C0C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800890D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C9A20 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerInst::InitializeJsonState(
        Microsoft::Diagnostics::TimeTriggerInst *this)
{
  int **v1; // rdi
  __int64 v3; // r8
  __m128i *FullyQualifiedName; // rax
  __m128i v5; // xmm0
  __int64 v6; // r8
  int v7[4]; // [rsp+48h] [rbp-9h] BYREF
  __int128 v8; // [rsp+58h] [rbp+7h] BYREF
  __int64 v9[2]; // [rsp+68h] [rbp+17h] BYREF
  __int128 v10; // [rsp+78h] [rbp+27h] BYREF
  __int128 v11; // [rsp+88h] [rbp+37h] BYREF
  __int64 Src; // [rsp+B8h] [rbp+67h] BYREF

  v1 = (int **)((char *)this + 16);
  v7[2] = 0;
  *(_QWORD *)&v8 = L"a";
  *(_QWORD *)v7 = (char *)this + 16;
  *(_OWORD *)v9 = *(_OWORD *)v7;
  *((_QWORD *)&v8 + 1) = 1LL;
  JsonBuilder::AddValue((unsigned __int64 *)this + 2, v7, 0, (__int64)v9, (char *)&v8, 0xFFu, 0, 0LL);
  *(_QWORD *)&v8 = Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
  *((_QWORD *)&v8 + 1) = 3LL;
  v9[1] = 3LL;
  v9[0] = (__int64)L"ver";
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v10,
    v1,
    v3,
    (__int64)v7,
    (char **)v9,
    (char **)&v8);
  FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, &v10);
  *((_QWORD *)&v8 + 1) = 4LL;
  v5 = *FullyQualifiedName;
  *(_QWORD *)&v8 = L"name";
  v9[0] = v5.m128i_i64[0];
  v9[1] = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v11,
    v1,
    v6,
    (__int64)v7,
    (char **)&v8,
    (char **)v9);
  v9[1] = 4LL;
  v9[0] = (__int64)L"time";
  JsonBuilder::AddValue((unsigned __int64 *)v1, &v11, 0, (__int64)v7, (char *)v9, 0xFAu, 8u, (char *)this + 264);
  v9[0] = (__int64)L"ext";
  v9[1] = 3LL;
  JsonBuilder::AddValue((unsigned __int64 *)v1, &v8, 0, (__int64)v7, (char *)v9, 0xFFu, 0, 0LL);
  v9[0] = (__int64)L"utc";
  v9[1] = 3LL;
  JsonBuilder::AddValue((unsigned __int64 *)v1, &v11, 0, (__int64)&v8, (char *)v9, 0xFFu, 0, 0LL);
  LODWORD(v9[1]) = 0;
  v9[0] = (__int64)v1;
  *(_QWORD *)&v8 = L"data";
  *((_QWORD *)&v8 + 1) = 4LL;
  JsonBuilder::AddValue((unsigned __int64 *)v1, v7, 0, (__int64)v9, (char *)&v8, 0xFFu, 0, 0LL);
  Src = *((_QWORD *)this + 125);
  v9[1] = 10LL;
  v9[0] = (__int64)L"durationms";
  JsonBuilder::AddValue((unsigned __int64 *)v1, &v11, 0, (__int64)v7, (char *)v9, 0xF6u, 8u, (char *)&Src);
  LOBYTE(Src) = *((_BYTE *)this + 984);
  v9[1] = 16LL;
  v9[0] = (__int64)L"allowscoalescing";
  JsonBuilder::AddValue((unsigned __int64 *)v1, &v11, 0, (__int64)v7, (char *)v9, 0xF9u, 1u, (char *)&Src);
}
