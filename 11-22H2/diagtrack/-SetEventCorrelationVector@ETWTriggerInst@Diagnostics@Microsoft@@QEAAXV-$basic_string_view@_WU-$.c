/*
 * XREFs of ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B1BE4
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128208 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800209B8 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18002CC30 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18002CC80 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007A060 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180088700 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18008CAD0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18008CF80 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GetPrivacyKeyManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPrivacyKeyManager@23@XZ @ 0x1800E65E4 (-GetPrivacyKeyManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPrivacyKeyManager@23@XZ.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18010538C (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  _WORD *v10; // rax
  char *Src; // rax
  __m128i v12; // xmm0
  int v13[4]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v15; // [rsp+50h] [rbp-49h] BYREF
  __m128i v16; // [rsp+60h] [rbp-39h] BYREF
  __int128 v17; // [rsp+78h] [rbp-21h] BYREF
  void *v18[9]; // [rsp+88h] [rbp-11h] BYREF
  _WORD v19[3]; // [rsp+D2h] [rbp+39h] BYREF

  if ( (unsigned __int8)(*(_BYTE *)(a1 + 288) - 1) > 1u )
  {
    v4 = (__int64 *)(a1 + 16);
    v14[0] = (__int64)L"a";
    v14[1] = 1LL;
    *(_QWORD *)v13 = a1 + 16;
    v13[2] = 0;
    v15 = *(_OWORD *)v13;
    JsonBuilder::find<>(a1 + 16, &v16, (__int64)&v15, (__m128i *)v14);
    *(_QWORD *)v13 = L"ext";
    *(_QWORD *)&v13[2] = 3LL;
    v15 = *(_OWORD *)v13;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)v14, (__int64)&v16, &v15);
    *(_QWORD *)v13 = L"mscv";
    *(_QWORD *)&v13[2] = 4LL;
    v16 = *(__m128i *)v13;
    v15 = *(_OWORD *)v14;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)v13, (__int64)&v15, &v16);
    v14[0] = (__int64)L"cV";
    v14[1] = 2LL;
    if ( !JsonBuilder::find<>((__int64)v4, &v16, (__int64)v13, (__m128i *)v14)->m128i_i32[2] )
    {
      if ( (*(_BYTE *)(a1 + 696) & 2) != 0 )
      {
        v8 = *(_QWORD *)(a1 + 264)
           / (600000000
            * (unsigned __int64)*((unsigned int *)Microsoft::Diagnostics::LifetimeManager::GetPrivacyKeyManager(
                                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                    v5,
                                                    v6,
                                                    v7)
                                + 2));
        v16 = *(__m128i *)gslp::container_to_bytes<std::wstring_view>((__int64)&v15, a2);
        v9 = PiiHash((unsigned int)v8, (__int64)&v16);
        v10 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v19, v9);
        std::wstring::wstring(v18, v10, v19);
        Src = (char *)v18;
        if ( v18[3] >= (void *)8 )
          Src = (char *)v18[0];
        JsonImplementType<wchar_t *>::AddValue(&v17, v4, 0, (__int64)v13, (char **)v14, Src);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
      }
      else
      {
        v12 = *(__m128i *)a2;
        *(_QWORD *)&v15 = *a2;
        *((_QWORD *)&v15 + 1) = _mm_srli_si128(v12, 8).m128i_u64[0];
        JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
          &v17,
          (int **)v4,
          v6,
          (__int64)v13,
          (char **)v14,
          (char **)&v15);
      }
    }
  }
}
