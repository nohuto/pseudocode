/*
 * XREFs of ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1801174D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStringFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18001A40C (-GetStringFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocat.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18004B284 (-UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@.c)
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18004B4D4 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180050B68 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1800A7C10 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     StartsWith @ 0x1800AED30 (StartsWith.c)
 *     ?GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA?AVPiiScrubbingMode@23@XZ @ 0x1800C0964 (-GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA-AVPiiScrubbingMode@23@XZ.c)
 *     ?GetPiiScrubberManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPiiScrubberManager@23@XZ @ 0x1800C0978 (-GetPiiScrubberManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPiiScrubberManager@23@XZ.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E6468 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E64C8 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18012BCF0 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1802AE530 (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 *     memcmp_0 @ 0x18034745C (memcmp_0.c)
 */

char __fastcall UtcJsonEtwReader::OnShouldAddValue(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v6; // rdx
  const char *v7; // r9
  const void **v8; // rsi
  char v9; // bl
  int v10; // ecx
  char v11; // r15
  int v12; // r10d
  __int64 v13; // r11
  __m128i v14; // xmm0
  __m128i v15; // xmm0
  __int64 v16; // r8
  __int64 StringFieldValue; // rax
  struct Microsoft::Diagnostics::PiiScrubberManager *PiiScrubberManager; // rax
  char v20[16]; // [rsp+20h] [rbp-39h] BYREF
  __m128i v21; // [rsp+30h] [rbp-29h] BYREF
  __m128i v22; // [rsp+40h] [rbp-19h] BYREF
  __m128i v23; // [rsp+50h] [rbp-9h] BYREF
  __m128i v24; // [rsp+60h] [rbp+7h] BYREF

  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v21,
    a4,
    a3);
  v8 = (const void **)((char *)a2 + 16);
  v9 = 0;
  if ( *((_QWORD *)a2 + 3) <= 3uLL )
    goto LABEL_5;
  v10 = *(_DWORD *)*v8 - 5505109;
  if ( *(_DWORD *)*v8 == 5505109 )
    v10 = *((unsigned __int16 *)*v8 + 2) - 67;
  v11 = 1;
  if ( v10 )
LABEL_5:
    v11 = 0;
  if ( *((_QWORD *)a2 + 3) > 0xFuLL && !memcmp_0(*v8, L"PartATransform_", 0x1EuLL) )
  {
    v24 = v21;
    UtcJsonEtwReader::UtcTransform((__int64)this, (__int64)a2, &v24);
  }
  else
  {
    if ( v11 )
    {
      v22.m128i_i64[1] = 12LL;
      v22.m128i_i64[0] = (__int64)L"UTCMetadata_";
      if ( StartsWith((__int64)a2 + 16, (__int64)&v22) )
      {
        v24 = v21;
        UtcJsonEtwReader::UtcPickupEventProvidedMetadata((__int64)this, (__int64)a2, (unsigned __int64 *)&v24);
        return v9;
      }
      v24.m128i_i64[1] = 11LL;
      v24.m128i_i64[0] = (__int64)L"UTCReplace_";
      if ( StartsWith((__int64)a2 + 16, (__int64)&v24) )
      {
        v24 = v21;
        UtcJsonEtwReader::UtcReplace(this, a2, &v24);
        return v9;
      }
    }
    if ( !*((_DWORD *)this + 9) )
    {
      if ( *((_DWORD *)this + 81) )
      {
        v12 = *((_DWORD *)a2 + 2);
        v13 = 2LL;
        if ( v12 == *((_DWORD *)this + 28) )
        {
          v14 = *(__m128i *)v8;
          v24.m128i_i64[0] = (__int64)L"cV";
          v24.m128i_i64[1] = 2LL;
          v22 = v14;
          if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>(&v22, (__int64)&v24) )
            goto LABEL_20;
        }
        if ( v12 == *((_DWORD *)this + 60)
          && (v15 = *(__m128i *)v8,
              v24.m128i_i64[0] = (__int64)L"cV",
              v24.m128i_i64[1] = v13,
              v22 = v15,
              utl::operator==<wchar_t,utl::char_traits<wchar_t>>(&v22, (__int64)&v24)) )
        {
LABEL_20:
          v24 = v21;
          UtcJsonEtwReader::PushBackPartAHash((__int64)this, (int)a2, (_DWORD)a2 + 16, (__int128 *)v24.m128i_i8);
        }
        else
        {
          v24 = v21;
          UtcJsonEtwReader::PushBackPartCHash((__int64)this, (__int64)a2, (char *)a2 + 16, (__int128 *)v24.m128i_i8);
        }
      }
      else
      {
        v16 = 4LL;
        v23 = *(__m128i *)v8;
        if ( _mm_srli_si128(v23, 8).m128i_u64[0] != 4
          || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v23.m128i_i64[0], L"iKey", 4LL) )
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459260, 0LL, 0LL)
            && (PiiScrubberManager = Microsoft::Diagnostics::LifetimeManager::GetPiiScrubberManager(
                                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                       v6,
                                       v16,
                                       v7),
                *Microsoft::Diagnostics::PiiScrubberManager::GetPiiScrubbingMode((__int64)PiiScrubberManager, v20)) )
          {
            v23 = v21;
            return (unsigned __int8)UtcJsonEtwReader::PiiScrubbing(this, a2, &v23) == 0;
          }
          else
          {
            return 1;
          }
        }
        else
        {
          v23 = v21;
          StringFieldValue = UtcJsonEtwReader::GetStringFieldValue((__int64)this, (__int64)&v24, (__int64)a2, &v23);
          std::wstring::operator=(*((_QWORD *)this + 49), StringFieldValue);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v24);
        }
      }
    }
  }
  return v9;
}
