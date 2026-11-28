/*
 * XREFs of ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180056150
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180056248 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ?EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800562A0 (-EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UtcJsonRenderer::RenderCustom(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  char **v5; // rdx
  __int128 v6; // [rsp+20h] [rbp-40h] BYREF
  char *v7[2]; // [rsp+30h] [rbp-30h] BYREF
  __m128i si128; // [rsp+40h] [rbp-20h]

  v4 = **(_QWORD **)a3 + 4LL * *(unsigned int *)(a3 + 8);
  if ( *(_BYTE *)(v4 + 7) == 1 )
  {
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v6,
      v4 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v4 + 4) & 0xFFFFFF) + 15) >> 2),
      *(unsigned int *)(v4 + 8));
    v7[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    Microsoft::Diagnostics::Utils::String::EncodeBinaryToBase64A(&v6, v7);
    JsonInternal::PodVector<char>::append(a2, "\"", 1LL);
    v5 = v7;
    if ( si128.m128i_i64[1] >= 0x10uLL )
      v5 = (char **)v7[0];
    JsonInternal::PodVector<char>::append(a2, v5, si128.m128i_u32[0]);
    JsonInternal::PodVector<char>::append(a2, "\"", 1LL);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v7);
  }
}
