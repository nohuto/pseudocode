/*
 * XREFs of ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180131D04
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180043610 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1800640B0 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180131C24 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180131C84 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008DFF0 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?GetPrivacyKeyManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPrivacyKeyManager@23@XZ @ 0x180131DB8 (-GetPrivacyKeyManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPrivacyKeyManager@23@XZ.c)
 */

unsigned __int64 __fastcall UtcJsonEtwReader::ComputeHash(__int64 a1, __m128i *a2, char a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v7; // rbx
  char *v8; // xmm0_8
  unsigned __int64 v9; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(unsigned int *)(a1 + 300);
  if ( !(_DWORD)v3 )
  {
    v3 = *(_QWORD *)(a1 + 48)
       / (600000000
        * (unsigned __int64)*((unsigned int *)Microsoft::Diagnostics::LifetimeManager::GetPrivacyKeyManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
                            + 2));
    *(_DWORD *)(a1 + 300) = v3;
  }
  v7 = a2->m128i_i64[0];
  v8 = (char *)_mm_srli_si128(*a2, 8).m128i_u64[0];
  v9 = a2->m128i_i64[0];
  if ( a3 )
    v3 = 312689530LL;
  v12 = v3;
  v11 = v3;
  SpookyHash::Hash128(v8, v9, &v11, &v12);
  result = v11;
  if ( v7 < 0x10 )
    return v11 >> (63 - 4 * (unsigned __int8)v7);
  return result;
}
