/*
 * XREFs of ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18003EA00
 * Callers:
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18003E904 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180059AC0 (-FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_trai.c)
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009FEE0 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180138E84 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x1802C5DB0 (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800614B0 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180173F28 (-UpdateRegistryValue@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180175D9C (-UpdateOneSettingsValue@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(__int64 a1, _OWORD *a2)
{
  _WORD *v2; // rbx
  __int64 v3; // r12
  _WORD *v4; // r15
  int v7; // eax
  const char *v8; // r9
  _QWORD *v9; // r9
  unsigned __int64 v10; // rdx
  __int64 v11; // rbx
  unsigned __int64 v13; // rdx
  _QWORD *v14; // rcx
  _BYTE *v15; // rax
  unsigned __int64 v16; // rdx
  __int64 v17; // rdi
  char v18; // al
  struct _Mtx_internal_imp_t *v19; // [rsp+28h] [rbp-38h]
  void *v20[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v21; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v19 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( !v7 )
  {
    v2 = (_WORD *)(a1 + 88);
    v4 = (_WORD *)(a1 + 94);
    v3 = 0LL;
    goto LABEL_3;
  }
  std::_Throw_C_error(v7);
LABEL_35:
  v13 += 39LL;
  v14 = (_QWORD *)*(v14 - 1);
  if ( (unsigned __int64)(v15 - (_BYTE *)v14 - 8) > 0x1F )
  {
    _o__invalid_parameter_noinfo_noreturn(v14, v13);
LABEL_37:
    *(_BYTE *)(a1 + 193) = Microsoft::Diagnostics::DynamicConfig<std::wstring>::UpdateRegistryValue(a1);
    goto LABEL_7;
  }
LABEL_18:
  operator delete(v14, v13);
  while ( 1 )
  {
    ++v2;
LABEL_3:
    if ( v2 == v4 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x157,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v8);
    *(_QWORD *)&v21 = v3;
    *((_QWORD *)&v21 + 1) = 7LL;
    LOWORD(v20[0]) = v3;
    if ( !*v2 )
      break;
    if ( *v2 == 1 )
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 192), v3, 1) == 1 )
        goto LABEL_37;
LABEL_7:
      if ( !*(_BYTE *)(a1 + 193) )
        goto LABEL_8;
      std::wstring::operator=((char *)v20, (char *)(a1 + 200));
      v18 = *(_BYTE *)(a1 + 193);
    }
    else
    {
      if ( *v2 != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x185,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          v8);
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 273), v3, 1) == 1 )
        *(_BYTE *)(a1 + 274) = Microsoft::Diagnostics::DynamicConfig<std::wstring>::UpdateOneSettingsValue(a1);
      if ( *(_BYTE *)(a1 + 274) )
      {
        v8 = (const char *)(a1 + 280);
        if ( v20 != (void **)(a1 + 280) )
        {
          v16 = *(_QWORD *)(a1 + 296);
          if ( *(_QWORD *)(a1 + 304) >= 8uLL )
            v8 = *(const char **)v8;
          if ( v16 > 7 )
          {
            std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(v20);
          }
          else
          {
            *(_QWORD *)&v21 = *(_QWORD *)(a1 + 296);
            v17 = 2 * v16;
            memmove_0(v20, v8, 2 * v16);
            *(_WORD *)((char *)v20 + v17) = v3;
          }
        }
      }
      v18 = *(_BYTE *)(a1 + 274);
    }
    if ( v18 )
      goto LABEL_16;
LABEL_8:
    if ( *((_QWORD *)&v21 + 1) >= 8uLL )
    {
      v13 = 2LL * *((_QWORD *)&v21 + 1) + 2;
      v14 = v20[0];
      v15 = v20[0];
      if ( v13 >= 0x1000 )
        goto LABEL_35;
      goto LABEL_18;
    }
  }
  v9 = (_QWORD *)(a1 + 96);
  if ( v20 != (void **)(a1 + 96) )
  {
    v10 = *(_QWORD *)(a1 + 112);
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v9 = (_QWORD *)*v9;
    if ( v10 > 7 )
    {
      std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(v20);
    }
    else
    {
      *(_QWORD *)&v21 = *(_QWORD *)(a1 + 112);
      v11 = 2 * v10;
      memmove_0(v20, v9, 2 * v10);
      *(_WORD *)((char *)v20 + v11) = v3;
    }
  }
LABEL_16:
  *a2 = *(_OWORD *)v20;
  a2[1] = v21;
  _Mtx_unlock(v19);
  return a2;
}
