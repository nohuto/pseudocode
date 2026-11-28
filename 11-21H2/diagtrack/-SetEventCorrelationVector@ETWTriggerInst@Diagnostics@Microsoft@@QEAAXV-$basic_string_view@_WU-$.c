/*
 * XREFs of ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180276418
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180060280 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180060360 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800616D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007DA60 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094210 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009C990 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BB178 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ?GetPrivacyKeyManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPrivacyKeyManager@23@XZ @ 0x180131DB8 (-GetPrivacyKeyManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPrivacyKeyManager@23@XZ.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18014C524 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(__int64 a1, __int64 *a2)
{
  _BYTE *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  _WORD *v10; // rax
  char *v11; // rax
  __m128i v12; // xmm0
  int v13[4]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-59h] BYREF
  DWORD dwFlags[4]; // [rsp+50h] [rbp-49h] BYREF
  __m128i v16; // [rsp+60h] [rbp-39h] BYREF
  __int128 v17; // [rsp+70h] [rbp-29h] BYREF
  void *Src[9]; // [rsp+80h] [rbp-19h] BYREF
  _WORD v19[3]; // [rsp+CAh] [rbp+31h] BYREF

  if ( (unsigned __int8)(*(_BYTE *)(a1 + 272) - 1) > 1u )
  {
    v4 = (_BYTE *)(a1 + 8);
    v14[0] = (__int64)L"a";
    v14[1] = 1LL;
    *(_QWORD *)v13 = a1 + 8;
    v13[2] = 0;
    *(_OWORD *)dwFlags = *(_OWORD *)v13;
    JsonBuilder::find<>(a1 + 8, &v16, (__int64)dwFlags, (__m128i *)v14);
    *(_QWORD *)v13 = L"ext";
    *(_QWORD *)&v13[2] = 3LL;
    *(_OWORD *)dwFlags = *(_OWORD *)v13;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)v14, (__int64)&v16, dwFlags);
    *(_QWORD *)v13 = L"mscv";
    *(_QWORD *)&v13[2] = 4LL;
    v16 = *(__m128i *)v13;
    *(_OWORD *)dwFlags = *(_OWORD *)v14;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)v13, (__int64)dwFlags, &v16);
    v14[0] = (__int64)L"cV";
    v14[1] = 2LL;
    if ( !JsonBuilder::find<>((__int64)v4, &v16, (__int64)v13, (__m128i *)v14)->m128i_i32[2] )
    {
      if ( (*(_BYTE *)(a1 + 640) & 2) != 0 )
      {
        v8 = *(_QWORD *)(a1 + 256)
           / (600000000
            * (unsigned __int64)*((unsigned int *)Microsoft::Diagnostics::LifetimeManager::GetPrivacyKeyManager(
                                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                    v5,
                                                    v6,
                                                    v7)
                                + 2));
        v16 = *(__m128i *)gslp::container_to_bytes<std::wstring_view>(dwFlags, a2);
        v9 = PiiHash((unsigned int)v8, (__int64)&v16);
        v10 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v19, v9);
        std::wstring::wstring(Src, v10, v19);
        v11 = (char *)Src;
        if ( Src[3] >= (void *)8 )
          v11 = (char *)Src[0];
        JsonImplementType<wchar_t *>::AddValue(&v17, (size_t)v4, 0, (__int64)v13, (char **)v14, v11);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      }
      else
      {
        v12 = *(__m128i *)a2;
        *(_QWORD *)dwFlags = *a2;
        *(_QWORD *)&dwFlags[2] = _mm_srli_si128(v12, 8).m128i_u64[0];
        JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
          &v17,
          v4,
          v6,
          (__int64)v13,
          (char **)v14,
          (__int64)dwFlags);
      }
    }
  }
}
