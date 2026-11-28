/*
 * XREFs of ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180012DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180012ED0 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ?EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180012F2C (-EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800889C0 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UtcJsonRenderer::RenderCustom(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  _QWORD *v5; // rdx
  __int128 v6; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h]
  unsigned __int64 v9; // [rsp+48h] [rbp-18h]

  v4 = **(_QWORD **)a3 + 4LL * *(unsigned int *)(a3 + 8);
  if ( *(_BYTE *)(v4 + 7) == 1 )
  {
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v6,
      v4 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v4 + 4) & 0xFFFFFF) + 15) >> 2),
      *(unsigned int *)(v4 + 8));
    v8 = 0LL;
    v9 = 15LL;
    LOBYTE(v7[0]) = 0;
    Microsoft::Diagnostics::Utils::String::EncodeBinaryToBase64A(&v6, v7);
    JsonInternal::PodVector<char>::append(a2, "\"", 1LL);
    v5 = v7;
    if ( v9 >= 0x10 )
      v5 = (_QWORD *)v7[0];
    JsonInternal::PodVector<char>::append(a2, v5, (unsigned int)v8);
    JsonInternal::PodVector<char>::append(a2, "\"", 1LL);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v7);
  }
}
