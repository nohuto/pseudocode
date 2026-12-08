/*
 * XREFs of ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 * Callers:
 *     ?SetUserSelectedEffectPack@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 *     _lambda_7219fec9e44238e31abb5a0eaf15be97_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureRwFxPropertyStoreExists@CEndpointCharacteristics@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@AEAAJAEAV?$shared_ptr@VEffectPack@@@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall CEndpointCharacteristics::SetCurrentEffectPackInternal(
        _RTL_CRITICAL_SECTION *this,
        struct _GUID *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rbx
  _RTL_CRITICAL_SECTION_DEBUG *v8; // r14
  __m128i *v9; // rcx
  unsigned __int64 v10; // rax
  _DWORD *v11; // rcx
  _QWORD *LockSemaphore; // rax
  PROPVARIANT *p_pvar; // rax
  int v14; // eax
  unsigned int v15; // ebx
  int v17; // eax
  int v18; // eax
  _DWORD *v19; // rcx
  _RTL_CRITICAL_SECTION *v20; // [rsp+40h] [rbp-78h] BYREF
  struct _GUID *v21; // [rsp+48h] [rbp-70h] BYREF
  int v22[2]; // [rsp+50h] [rbp-68h] BYREF
  struct EffectPack *v23; // [rsp+58h] [rbp-60h] BYREF
  std::_Ref_count_base *v24; // [rsp+60h] [rbp-58h]
  const WCHAR *v25; // [rsp+68h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-48h] BYREF
  __int128 v27; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v4 = this + 8;
  EnterCriticalSection(this + 8);
  v20 = v4;
  DebugInfo = this[9].DebugInfo;
  v8 = *(_RTL_CRITICAL_SECTION_DEBUG **)&this[9].LockCount;
  while ( DebugInfo != v8 )
  {
    std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v23, DebugInfo);
    v9 = (__m128i *)*((_QWORD *)v23 + 196);
    v10 = v9->m128i_i64[0] - *(_QWORD *)&a2->Data1;
    if ( !v10 )
    {
      v10 = _mm_srli_si128(*v9, 8).m128i_u64[0] - *(_QWORD *)a2->Data4;
    }
    if ( !v10 )
    {
      v11 = *(_DWORD **)&this[207].LockCount;
      if ( *v11 > 5u )
      {
        v25 = *(const WCHAR **)&this[1].LockCount;
        LockSemaphore = this[9].LockSemaphore;
        if ( LockSemaphore )
        {
          v27 = *(_OWORD *)LockSemaphore[196];
          p_pvar = (PROPVARIANT *)&v27;
        }
        else
        {
          *(GUID *)&pvar.vt = GUID_00000000_0000_0000_0000_000000000000;
          p_pvar = &pvar;
        }
        v21 = (struct _GUID *)p_pvar;
        *(_QWORD *)v22 = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
          (__int64)v11,
          byte_1801A95D4,
          v5,
          v6,
          (__int64 *)v22,
          (__int64 *)&v21,
          &v25);
      }
      v14 = CEndpointCharacteristics::EnsureRwFxPropertyStoreExists((CEndpointCharacteristics *)this);
      v15 = v14;
      if ( v14 >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        pvar.vt = 0;
        v17 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, PROPVARIANT *))(**(_QWORD **)&this[2].LockCount
                                                                                    + 48LL))(
                *(_QWORD *)&this[2].LockCount,
                &PKEY_AudioEndpoint_Disable_SysFx,
                &pvar);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1605LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v17);
        }
        PropVariantClear(&pvar);
        v18 = CEndpointCharacteristics::SetCurrentEffectPackInternal(this, &v23);
        if ( v18 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1608LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v18);
        }
        if ( v24 )
        {
          std::_Ref_count_base::_Decref(v24);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v20);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1599LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v14);
        if ( v24 )
        {
          std::_Ref_count_base::_Decref(v24);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v20);
        return v15;
      }
    }
    if ( v24 )
    {
      std::_Ref_count_base::_Decref(v24);
    }
    DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((char *)DebugInfo + 16);
  }
  v19 = *(_DWORD **)&this[207].LockCount;
  if ( *v19 > 5u )
  {
    *(_QWORD *)v22 = *(_QWORD *)&this[1].LockCount;
    v21 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      (__int64)v19,
      byte_1801A945B,
      v5,
      v6,
      (__int64 *)&v21,
      (const WCHAR **)v22);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v20);
  return 2147942487LL;
}
