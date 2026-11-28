/*
 * XREFs of ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002B700
 * Callers:
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002B600 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B7250 (-FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_trai.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C8F04 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18012E7C0 (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180131D64 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18002CF70 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x180030940 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180161530 (-UpdateRegistryValue@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180164CB8 (-UpdateOneSettingsValue@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(__int64 a1, _OWORD *a2)
{
  unsigned __int64 v2; // rbx
  _BYTE *v3; // r12
  char *v4; // r15
  void **v6; // rsi
  int v7; // eax
  __int64 v8; // r8
  const char *v9; // r9
  unsigned __int64 v10; // rdx
  size_t v11; // rbx
  __int64 v13; // rdi
  unsigned __int64 v14; // rdx
  void *v15; // rcx
  __int64 v16; // r15
  __int64 size_of; // rax
  char *v18; // rdi
  size_t v19; // rbx
  struct _Mtx_internal_imp_t *v20; // [rsp+28h] [rbp-48h]
  void *v21[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v22; // [rsp+50h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v6 = (void **)a1;
  v20 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v7 )
  {
    std::_Throw_C_error(v7);
    goto LABEL_41;
  }
  v2 = (unsigned __int64)(v6 + 11);
  v4 = (char *)v6 + 94;
  while ( 1 )
  {
    if ( (char *)v2 == v4 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x157,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v9);
    v21[0] = 0LL;
    *(_QWORD *)&v22 = 0LL;
    *((_QWORD *)&v22 + 1) = 7LL;
    if ( !*(_WORD *)v2 )
      break;
    if ( *(_WORD *)v2 != 1 )
    {
      if ( *(_WORD *)v2 != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x185,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          v9);
      v3 = (char *)v6 + 274;
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)v6 + 273, 0, 1) == 1 )
        *v3 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::UpdateOneSettingsValue(v6);
      if ( !*v3 )
        goto LABEL_28;
      v9 = (const char *)(v6 + 35);
      if ( v21 == v6 + 35 )
        goto LABEL_27;
      v10 = (unsigned __int64)v6[37];
      if ( (unsigned __int64)v6[38] >= 8 )
LABEL_24:
        v9 = *(const char **)v9;
LABEL_25:
      if ( v10 > 7 )
      {
        std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(v21, v10, v8, v9);
      }
      else
      {
        *(_QWORD *)&v22 = v10;
        v13 = 2 * v10;
        memmove_0(v21, v9, 2 * v10);
        *(_WORD *)((char *)v21 + v13) = 0;
      }
      goto LABEL_27;
    }
    v3 = (char *)v6 + 193;
    if ( _InterlockedCompareExchange8((volatile signed __int8 *)v6 + 192, 0, 1) == 1 )
LABEL_41:
      *v3 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::UpdateRegistryValue(v6);
    if ( !*v3 )
      goto LABEL_28;
    v9 = (const char *)(v6 + 25);
    if ( v21 != v6 + 25 )
    {
      v10 = (unsigned __int64)v6[27];
      if ( (unsigned __int64)v6[28] >= 8 )
        goto LABEL_24;
      goto LABEL_25;
    }
LABEL_27:
    if ( *v3 )
      goto LABEL_17;
LABEL_28:
    if ( *((_QWORD *)&v22 + 1) >= 8uLL )
    {
      v14 = 2LL * *((_QWORD *)&v22 + 1) + 2;
      v15 = v21[0];
      if ( v14 >= 0x1000 )
      {
        v14 = 2LL * *((_QWORD *)&v22 + 1) + 41;
        v15 = (void *)*((_QWORD *)v21[0] - 1);
        if ( (unsigned __int64)((char *)v21[0] - (char *)v15 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v15, v14);
          goto LABEL_35;
        }
      }
      operator delete(v15, v14);
    }
    v2 += 2LL;
  }
  v6 += 12;
  if ( v21 == v6 )
    goto LABEL_17;
  v2 = (unsigned __int64)v6[2];
  if ( (unsigned __int64)v6[3] >= 8 )
    v6 = (void **)*v6;
  if ( v2 <= 7 )
  {
    *(_QWORD *)&v22 = v2;
    v11 = 2 * v2;
    memmove_0(v21, v6, v11);
    *(_WORD *)((char *)v21 + v11) = 0;
    goto LABEL_17;
  }
LABEL_35:
  v16 = 0x7FFFFFFFFFFFFFFELL;
  if ( v2 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  if ( (v2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
  {
    v16 = 10LL;
    if ( (v2 | 7) >= 0xA )
      v16 = v2 | 7;
  }
  size_of = std::_Get_size_of_n<2>(v16 + 1);
  v18 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *(_QWORD *)&v22 = v2;
  *((_QWORD *)&v22 + 1) = v16;
  v19 = 2 * v2;
  memcpy_0(v18, v6, v19);
  *(_WORD *)&v18[v19] = 0;
  v21[0] = v18;
LABEL_17:
  *a2 = *(_OWORD *)v21;
  a2[1] = v22;
  _Mtx_unlock(v20);
  return a2;
}
