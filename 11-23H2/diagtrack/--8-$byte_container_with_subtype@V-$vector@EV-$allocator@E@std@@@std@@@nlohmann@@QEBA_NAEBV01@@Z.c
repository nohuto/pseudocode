/*
 * XREFs of ??8?$byte_container_with_subtype@V?$vector@EV?$allocator@E@std@@@std@@@nlohmann@@QEBA_NAEBV01@@Z @ 0x1801BAFD0
 * Callers:
 *     ??8nlohmann@@YA_NAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@0@0@Z @ 0x1801BB034 (--8nlohmann@@YA_NAEBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 * Callees:
 *     memcmp_0 @ 0x18034577C (memcmp_0.c)
 */

bool __fastcall nlohmann::byte_container_with_subtype<std::vector<unsigned char>>::operator==(__int64 a1, __int64 a2)
{
  char v2; // bl
  size_t v4; // r8

  v2 = 0;
  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( v4 == *(_QWORD *)(a2 + 8) - *(_QWORD *)a2 && !memcmp_0(*(const void **)a1, *(const void **)a2, v4) )
    return *(_WORD *)(a1 + 24) == *(_WORD *)(a2 + 24);
  return v2;
}
