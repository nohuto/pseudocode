/*
 * XREFs of ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18003ABA0
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BDEA4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x180115654 (-GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA-AUThrottleProducerInf.c)
 *     ?InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18015B48C (-InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_t.c)
 *     ?Merge@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV123@AEBV123@@Z @ 0x1802E8A70 (-Merge@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18002BA20 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x18003B180 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r14
  __int64 v4; // r12
  __int64 v5; // rbx
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rdi
  _OWORD *v8; // rbp
  unsigned __int64 v9; // r14
  void *v10; // r15
  _QWORD *v11; // r8
  void **v12; // rcx
  int v13; // r11d
  unsigned __int64 v14; // rdi
  int v15; // ecx
  __int64 v16; // r10
  __int64 v17; // rcx
  unsigned __int64 result; // rax
  __int64 v19; // r8
  __int128 *v20; // rdx
  int v21; // r9d
  __int128 v22; // xmm2
  __int128 v23; // xmm3
  unsigned __int64 v24; // rbx
  __int128 v25; // xmm0
  void *v26; // rbp
  unsigned __int64 v27; // rdx
  _BYTE *v28; // rax
  __int64 v29; // [rsp+20h] [rbp-78h]
  void *v30[2]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v31; // [rsp+40h] [rbp-58h]
  int v32; // [rsp+50h] [rbp-48h]

  v3 = a1;
  v29 = a1;
  v4 = *(_QWORD *)(a1 + 24);
  v5 = *(_QWORD *)(a1 + 16);
  v6 = 7LL;
  if ( v5 != v4 )
    goto LABEL_2;
  while ( 1 )
  {
    v14 = 0LL;
    if ( v5 != *(_QWORD *)(v3 + 24) )
    {
      ++*(_DWORD *)(v5 + 32);
      v14 = 0xCCCCCCCCCCCCCCCDuLL * ((v5 - *(_QWORD *)(v3 + 16)) >> 3);
      goto LABEL_15;
    }
    v24 = a2[2];
    if ( a2[3] >= 8uLL )
      a2 = (_QWORD *)*a2;
    if ( v24 >= 8 )
    {
      v6 = v24 | 7;
      if ( (v24 | 7) > 0x7FFFFFFFFFFFFFFELL )
        v6 = 0x7FFFFFFFFFFFFFFELL;
      v26 = (void *)std::allocator<wchar_t>::allocate(a1, v6 + 1);
      v30[0] = v26;
      memcpy_0(v26, a2, 2 * v24 + 2);
      v25 = *(_OWORD *)v30;
    }
    else
    {
      v25 = *(_OWORD *)a2;
      *(_OWORD *)v30 = *(_OWORD *)a2;
      v26 = v30[0];
    }
    v29 = v25;
    *((_QWORD *)&v31 + 1) = v6;
    *(_QWORD *)&v31 = v24;
    v5 = *(_QWORD *)(v3 + 16);
    if ( (void **)v5 != v30 )
    {
      std::wstring::_Tidy_deallocate(*(_QWORD *)(v3 + 16));
      *(_OWORD *)v5 = v25;
      *(_OWORD *)(v5 + 16) = v31;
      *(_DWORD *)(v5 + 32) = 1;
      goto LABEL_15;
    }
    *(_DWORD *)(v5 + 32) = 1;
    if ( v6 < 8 )
      goto LABEL_15;
    v27 = 2 * v6 + 2;
    v28 = v26;
    if ( v27 < 0x1000 )
      break;
    v27 = 2 * v6 + 41;
    v26 = (void *)*((_QWORD *)v26 - 1);
    if ( (unsigned __int64)(v28 - (_BYTE *)v26 - 8) <= 0x1F )
      break;
    _o__invalid_parameter_noinfo_noreturn(a1, v27);
    __debugbreak();
LABEL_37:
    if ( v13 )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
    }
    else
    {
      while ( 1 )
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
        v5 += 40LL;
        if ( v5 == v4 )
          break;
LABEL_2:
        v7 = *(_QWORD *)(v5 + 16);
        v8 = (_OWORD *)v5;
        if ( *(_QWORD *)(v5 + 24) >= 8uLL )
          v8 = *(_OWORD **)v5;
        if ( v7 >= 8 )
        {
          v9 = v6 | v7;
          if ( (v6 | v7) > 0x7FFFFFFFFFFFFFFELL )
            v9 = 0x7FFFFFFFFFFFFFFELL;
          v10 = (void *)std::allocator<wchar_t>::allocate(a1, v9 + 1);
          v30[0] = v10;
          memcpy_0(v10, v8, 2 * v7 + 2);
          *((_QWORD *)&v31 + 1) = v9;
        }
        else
        {
          *(_OWORD *)v30 = *v8;
          v9 = v6;
          *((_QWORD *)&v31 + 1) = v6;
          v10 = v30[0];
        }
        *(_QWORD *)&v31 = v7;
        v32 = *(_DWORD *)(v5 + 32);
        v11 = a2;
        if ( a2[3] >= 8uLL )
          v11 = (_QWORD *)*a2;
        v12 = v30;
        if ( v9 >= 8 )
          v12 = (void **)v10;
        if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v12, v7, v11, a2[2]) )
          goto LABEL_37;
      }
    }
    v3 = v29;
  }
  operator delete(v26, v27);
LABEL_15:
  v15 = 48271 * (unsigned __int64)*(unsigned int *)(v3 + 8) % 0x7FFFFFFF;
  *(_DWORD *)(v3 + 8) = v15;
  v16 = (unsigned int)(unsigned __int16)v15 + 1;
  v17 = *(_QWORD *)(v3 + 16);
  result = 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(v3 + 24) - v17) >> 3) - 1;
  if ( v14 < result )
  {
    v19 = 40 * v14;
    do
    {
      v20 = (__int128 *)(v19 + v17);
      v21 = *(_DWORD *)(v19 + v17 + 32);
      result = *(unsigned int *)(v19 + v17 + 72);
      if ( (v16 * (unsigned __int64)(unsigned int)(*(_DWORD *)(v3 + 4) + 16 * v21)) >> 20 < result )
        break;
      v22 = *v20;
      v23 = v20[1];
      *v20 = *(__int128 *)((char *)v20 + 40);
      v20[1] = *(__int128 *)((char *)v20 + 56);
      *(__int128 *)((char *)v20 + 40) = v22;
      *(__int128 *)((char *)v20 + 56) = v23;
      *((_DWORD *)v20 + 8) = *((_DWORD *)v20 + 18);
      *((_DWORD *)v20 + 18) = v21;
      ++v14;
      v19 += 40LL;
      v17 = *(_QWORD *)(v3 + 16);
      result = 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(v3 + 24) - v17) >> 3) - 1;
    }
    while ( v14 < result );
  }
  ++*(_DWORD *)v3;
  return result;
}
