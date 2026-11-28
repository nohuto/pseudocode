/*
 * XREFs of ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180276930
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180243DC8 (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800616D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010A260 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerInst::InitializeJsonState(
        Microsoft::Diagnostics::TimeTriggerInst *this)
{
  char **v1; // rdi
  __int64 v3; // r8
  __m128i *FullyQualifiedName; // rax
  __m128i v5; // xmm0
  __int64 v6; // r8
  int v7[4]; // [rsp+48h] [rbp-9h] BYREF
  __int128 dwFlags; // [rsp+58h] [rbp+7h] BYREF
  DWORD v9[4]; // [rsp+68h] [rbp+17h] BYREF
  __int128 v10; // [rsp+78h] [rbp+27h] BYREF
  __int128 v11; // [rsp+88h] [rbp+37h] BYREF
  __int64 Src; // [rsp+B8h] [rbp+67h] BYREF

  v1 = (char **)((char *)this + 8);
  v7[2] = 0;
  *(_QWORD *)&dwFlags = L"a";
  *(_QWORD *)v7 = (char *)this + 8;
  *(_OWORD *)v9 = *(_OWORD *)v7;
  *((_QWORD *)&dwFlags + 1) = 1LL;
  JsonBuilder::AddValue((char **)this + 1, v7, 0, (__int64)v9, (char **)&dwFlags, 0xFFu, 0, 0LL);
  *(_QWORD *)&dwFlags = Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
  *(_QWORD *)v9 = L"ver";
  *((_QWORD *)&dwFlags + 1) = 3LL;
  *(_QWORD *)&v9[2] = 3LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v10,
    v1,
    v3,
    (__int64)v7,
    (char **)v9,
    (__int64)&dwFlags);
  FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, &v10);
  *((_QWORD *)&dwFlags + 1) = 4LL;
  v5 = *FullyQualifiedName;
  *(_QWORD *)&dwFlags = L"name";
  *(_QWORD *)v9 = v5.m128i_i64[0];
  *(_QWORD *)&v9[2] = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v11,
    v1,
    v6,
    (__int64)v7,
    (char **)&dwFlags,
    (__int64)v9);
  *(_QWORD *)&v9[2] = 4LL;
  *(_QWORD *)v9 = L"time";
  JsonBuilder::AddValue(v1, &v11, 0, (__int64)v7, (char **)v9, 0xFAu, 8u, (char *)this + 256);
  *(_QWORD *)v9 = L"ext";
  *(_QWORD *)&v9[2] = 3LL;
  JsonBuilder::AddValue(v1, &dwFlags, 0, (__int64)v7, (char **)v9, 0xFFu, 0, 0LL);
  *(_QWORD *)v9 = L"utc";
  *(_QWORD *)&v9[2] = 3LL;
  JsonBuilder::AddValue(v1, &v11, 0, (__int64)&dwFlags, (char **)v9, 0xFFu, 0, 0LL);
  v9[2] = 0;
  *(_QWORD *)v9 = v1;
  *(_QWORD *)&dwFlags = L"data";
  *((_QWORD *)&dwFlags + 1) = 4LL;
  JsonBuilder::AddValue(v1, v7, 0, (__int64)v9, (char **)&dwFlags, 0xFFu, 0, 0LL);
  Src = *((_QWORD *)this + 123);
  *(_QWORD *)&v9[2] = 10LL;
  *(_QWORD *)v9 = L"durationms";
  JsonBuilder::AddValue(v1, &v11, 0, (__int64)v7, (char **)v9, 0xF6u, 8u, (char *)&Src);
  LOBYTE(Src) = *((_BYTE *)this + 968);
  *(_QWORD *)&v9[2] = 16LL;
  *(_QWORD *)v9 = L"allowscoalescing";
  JsonBuilder::AddValue(v1, &v11, 0, (__int64)v7, (char **)v9, 0xF9u, 1u, (char *)&Src);
}
