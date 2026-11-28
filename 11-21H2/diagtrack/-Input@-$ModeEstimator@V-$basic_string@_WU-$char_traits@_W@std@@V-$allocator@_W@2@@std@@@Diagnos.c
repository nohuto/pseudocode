/*
 * XREFs of ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18003EE40
 * Callers:
 *     ?InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800537CC (-InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_t.c)
 *     ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x18011EEEC (-GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA-AUThrottleProducerInf.c)
 *     ?Merge@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV123@AEBV123@@Z @ 0x1802AB31C (-Merge@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802C9B10 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003D860 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input(__int64 a1, char *a2)
{
  __int64 v3; // rax
  __int64 v4; // r14
  unsigned __int64 v5; // r13
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rbx
  _OWORD *v9; // rdi
  unsigned __int64 v10; // rsi
  __int64 v11; // rcx
  int v12; // r9d
  char *v13; // rax
  void **v14; // r8
  char v15; // bl
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  signed __int64 v18; // r8
  int v19; // ecx
  __int64 v20; // r10
  __int64 v21; // rcx
  unsigned __int64 result; // rax
  __int64 v23; // r8
  __int128 *v24; // rdx
  int v25; // r9d
  __int128 v26; // xmm2
  __int128 v27; // xmm3
  unsigned __int64 v28; // rbx
  __int128 v29; // xmm6
  unsigned __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // [rsp+20h] [rbp-50h]
  __int64 v34; // [rsp+28h] [rbp-48h]
  void *v35[2]; // [rsp+30h] [rbp-40h] BYREF
  __m128i si128; // [rsp+40h] [rbp-30h]
  int v37; // [rsp+50h] [rbp-20h]

  v34 = a1;
  v3 = *(_QWORD *)(a1 + 24);
  v33 = v3;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = 0LL;
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  v7 = 0x7FFFFFFFFFFFFFFELL;
  while ( v4 != v3 )
  {
    si128.m128i_i64[1] = 0LL;
    v8 = *(_QWORD *)(v4 + 16);
    v9 = (_OWORD *)v4;
    if ( *(_QWORD *)(v4 + 24) >= 8uLL )
      v9 = *(_OWORD **)v4;
    if ( v8 >= 8 )
    {
      v10 = v8 | 7;
      if ( (v8 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v11 = v10 + 1;
        if ( v10 + 1 > 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_50;
      }
      else
      {
        v10 = 0x7FFFFFFFFFFFFFFELL;
        v11 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v11);
      v35[0] = (void *)v7;
      memcpy_0((void *)v7, v9, 2 * v8 + 2);
    }
    else
    {
      *(_OWORD *)v35 = *v9;
      v10 = 7LL;
      v7 = (unsigned __int64)v35[0];
    }
    si128.m128i_i64[1] = v10;
    si128.m128i_i64[0] = v8;
    v12 = *(_DWORD *)(v4 + 32);
    v37 = v12;
    v13 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v13 = *(char **)a2;
    v14 = v35;
    if ( v10 >= 8 )
      v14 = (void **)v7;
    if ( v8 == *((_QWORD *)a2 + 2) )
    {
      if ( v8 )
      {
        v18 = (char *)v14 - v13;
        while ( 1 )
        {
          a1 = *(unsigned __int16 *)&v13[v18];
          if ( (unsigned __int16)a1 < *(_WORD *)v13 || (unsigned __int16)a1 > *(_WORD *)v13 )
            break;
          if ( v8 == 1 )
            goto LABEL_15;
          --v8;
          v13 += 2;
        }
      }
      else
      {
LABEL_15:
        if ( v12 )
        {
          v15 = 1;
          goto LABEL_17;
        }
      }
    }
    v15 = 0;
LABEL_17:
    if ( v10 >= 8 )
    {
      v16 = 2 * v10 + 2;
      v17 = v7;
      if ( v16 >= 0x1000 )
      {
        v16 = 2 * v10 + 41;
        v7 = *(_QWORD *)(v7 - 8);
        if ( v17 - v7 - 8 > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(a1, v16);
          __debugbreak();
          break;
        }
      }
      operator delete((void *)v7, v16);
    }
    v7 = 0x7FFFFFFFFFFFFFFELL;
    v6 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v15 )
      break;
    v4 += 40LL;
    v3 = v33;
  }
  if ( v4 == *(_QWORD *)(v34 + 24) )
  {
    v28 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      a2 = *(char **)a2;
    if ( v28 >= 8 )
    {
      v32 = v28 | 7;
      if ( (v28 | 7) <= v7 )
      {
        v7 = v28 | 7;
        v30 = v32 + 1;
        if ( v32 + 1 > v6 )
LABEL_50:
          std::_Throw_bad_array_new_length();
      }
      else
      {
        v30 = v6;
      }
      v35[0] = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v30);
      memcpy_0(v35[0], a2, 2 * v28 + 2);
      si128.m128i_i64[1] = v7;
      v29 = *(_OWORD *)v35;
    }
    else
    {
      v29 = *(_OWORD *)a2;
      *(_OWORD *)v35 = *(_OWORD *)a2;
      si128.m128i_i64[1] = 7LL;
    }
    si128.m128i_i64[0] = v28;
    v37 = 1;
    v31 = *(_QWORD *)(v34 + 16);
    if ( (void **)v31 != v35 )
    {
      std::wstring::_Tidy_deallocate(*(_QWORD *)(v34 + 16));
      *(_OWORD *)v31 = v29;
      *(__m128i *)(v31 + 16) = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v35[0]) = 0;
    }
    *(_DWORD *)(v31 + 32) = 1;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
  }
  else
  {
    ++*(_DWORD *)(v4 + 32);
    v5 = 0xCCCCCCCCCCCCCCCDuLL * ((v4 - *(_QWORD *)(v34 + 16)) >> 3);
  }
  v19 = 48271 * (unsigned __int64)*(unsigned int *)(v34 + 8) % 0x7FFFFFFF;
  *(_DWORD *)(v34 + 8) = v19;
  v20 = (unsigned int)(unsigned __int16)v19 + 1;
  v21 = *(_QWORD *)(v34 + 16);
  result = 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(v34 + 24) - v21) >> 3) - 1;
  if ( v5 < result )
  {
    v23 = 40 * v5;
    do
    {
      v24 = (__int128 *)(v23 + v21);
      v25 = *(_DWORD *)(v23 + v21 + 32);
      result = *(unsigned int *)(v23 + v21 + 72);
      if ( (v20 * (unsigned __int64)(unsigned int)(*(_DWORD *)(v34 + 4) + 16 * v25)) >> 20 < result )
        break;
      v26 = *v24;
      v27 = v24[1];
      *v24 = *(__int128 *)((char *)v24 + 40);
      v24[1] = *(__int128 *)((char *)v24 + 56);
      *(__int128 *)((char *)v24 + 40) = v26;
      *(__int128 *)((char *)v24 + 56) = v27;
      *((_DWORD *)v24 + 8) = *((_DWORD *)v24 + 18);
      *((_DWORD *)v24 + 18) = v25;
      ++v5;
      v23 += 40LL;
      v21 = *(_QWORD *)(v34 + 16);
      result = 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(v34 + 24) - v21) >> 3) - 1;
    }
    while ( v5 < result );
  }
  ++*(_DWORD *)v34;
  return result;
}
