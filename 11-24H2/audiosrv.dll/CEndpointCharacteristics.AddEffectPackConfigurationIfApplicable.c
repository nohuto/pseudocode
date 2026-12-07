/*
 * XREFs of ?AddEffectPackConfigurationIfApplicable@CEndpointCharacteristics@@QEAAJAEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@PEA_N@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_6ce6f5b5c48dd15f085b9d66d99ef51d__long_CEndpointCharacteristics___::_Do_call
 *     std::_Func_impl_no_alloc__lambda_9c91384c0692fbb0a23d5e4f7048f590__long_std::shared_ptr_EffectPackConfiguration_const___&_::_Do_call
 * Callees:
 *     ??$emplace_back@AEAV?$shared_ptr@VEffectPack@@@std@@@?$vector@V?$shared_ptr@VEffectPack@@@std@@V?$allocator@V?$shared_ptr@VEffectPack@@@std@@@2@@std@@QEAA?A_TAEAV?$shared_ptr@VEffectPack@@@1@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CreateInstanceFromConfiguration@EffectPack@@SAJAEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@PEAVCEndpointCharacteristics@@PEBU_tlgProvider_t@@AEAV?$shared_ptr@VEffectPack@@@3@@Z
 *     ?IsEffectPackConfigurationApplicableToEndpoint@CEndpointCharacteristics@@AEAAJAEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CEndpointCharacteristics::AddEffectPackConfigurationIfApplicable(__int64 a1, __int64 *a2, _BYTE *a3)
{
  int IsEffectPackConfigurationApplicableToEndpoint; // eax
  unsigned int v7; // ebx
  int InstanceFromConfiguration; // eax
  unsigned int v10; // ebx
  std::_Ref_count_base *v11; // r14
  std::_Ref_count_base **v12; // rdx
  std::_Ref_count_base *v13; // rbx
  int v14; // [rsp+20h] [rbp-58h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+28h] [rbp-50h] BYREF
  std::_Ref_count_base *v16[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v17; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( a3 )
  {
    *a3 = 0;
  }
  LOBYTE(v14) = 0;
  IsEffectPackConfigurationApplicableToEndpoint = CEndpointCharacteristics::IsEffectPackConfigurationApplicableToEndpoint(
                                                    (CEndpointCharacteristics *)a1,
                                                    a2,
                                                    &v14);
  v7 = IsEffectPackConfigurationApplicableToEndpoint;
  if ( IsEffectPackConfigurationApplicableToEndpoint >= 0 )
  {
    if ( (_BYTE)v14 )
    {
      *(_OWORD *)v16 = 0LL;
      InstanceFromConfiguration = EffectPack::CreateInstanceFromConfiguration(a2, a1, *(_QWORD *)(a1 + 8288), v16);
      v10 = InstanceFromConfiguration;
      if ( InstanceFromConfiguration >= 0 )
      {
        v11 = v16[0];
        if ( **((_QWORD **)v16[0] + 196) == *(_QWORD *)&CLSID_VOCAAudioEffectPackID.Data1
          && _mm_srli_si128(*(__m128i *)*((_QWORD *)v16[0] + 196), 8).m128i_u64[0] == *(_QWORD *)CLSID_VOCAAudioEffectPackID.Data4 )
        {
          *((_BYTE *)v16[0] + 1592) = 1;
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 320));
        v15 = (_RTL_CRITICAL_SECTION *)(a1 + 320);
        v12 = *(std::_Ref_count_base ***)(a1 + 360);
        if ( v12 == *(std::_Ref_count_base ***)(a1 + 368) )
        {
LABEL_19:
          std::vector<std::shared_ptr<EffectPack>>::emplace_back<std::shared_ptr<EffectPack> &>(
            (__int64 *)(a1 + 360),
            v16);
          v13 = v16[1];
        }
        else
        {
          v17 = *(_OWORD *)*((_QWORD *)v11 + 196);
          while ( __PAIR128__(
                    _mm_srli_si128(*(__m128i *)*((_QWORD *)*v12 + 196), 8).m128i_u64[0],
                    **((_QWORD **)*v12 + 196)) != v17 )
          {
            v12 += 2;
            if ( v12 == *(std::_Ref_count_base ***)(a1 + 368) )
            {
              goto LABEL_19;
            }
          }
          *v12 = v11;
          v13 = v12[1];
          v12[1] = v16[1];
        }
        if ( a3 )
        {
          *a3 = 1;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v15);
        if ( v13 )
        {
          std::_Ref_count_base::_Decref(v13);
        }
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1409LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)InstanceFromConfiguration);
        if ( v16[1] )
        {
          std::_Ref_count_base::_Decref(v16[1]);
        }
        return v10;
      }
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1399LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)IsEffectPackConfigurationApplicableToEndpoint);
    return v7;
  }
}
