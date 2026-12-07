/*
 * XREFs of ?HasDuckedStream@CProcess@@QEAAHXZ
 * Callers:
 *     ?HasDuckedStream@CApplication@@QEAAHXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2925688120@@@details@wil@@QEAA_NXZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ
 *     ?GetKeyAt@?$CSimpleMap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAIV?$CSimpleMapEqualHelper@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAI@ATL@@@ATL@@QEBAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@Z
 *     ?GetValueAt@?$CSimpleMap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAIV?$CSimpleMapEqualHelper@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAI@ATL@@@ATL@@QEBAAEAPEAIH@Z
 *     ?SubjectToStreamClassPolicyGains@CProcess@@UEAAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProcess::HasDuckedStream(CProcess *this)
{
  unsigned int v2; // ebp
  int i; // ebx
  _DWORD *v4; // r14
  __int64 KeyAt; // rax
  __int64 v6; // r12
  unsigned int v7; // esi
  int j; // ebx
  _DWORD *v9; // r14
  __int64 v10; // rax
  __int64 v11; // r12
  unsigned int v12; // esi
  _RTL_CRITICAL_SECTION *v14; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0;
  if ( CProcess::SubjectToStreamClassPolicyGains(this) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2925688120>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2925688120>::GetImpl'::`2'::impl) )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
      v14 = (_RTL_CRITICAL_SECTION *)((char *)this + 256);
      for ( i = 0; i < *((_DWORD *)this + 78); ++i )
      {
        v4 = *(_DWORD **)ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::GetValueAt(
                           (__int64)this + 296,
                           i);
        KeyAt = ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::GetKeyAt(
                  (__int64)this + 296,
                  i);
        v6 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(KeyAt);
        v7 = 0;
        while ( !*v4
             || !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _DWORD, bool))(*(_QWORD *)g_StreamClassPolicyManager
                                                                                                + 32LL))(
                   g_StreamClassPolicyManager,
                   *((unsigned int *)this + 41),
                   v6,
                   v7,
                   0,
                   *(_DWORD *)(*((_QWORD *)this + 28) + 208LL) != 0) )
        {
          ++v7;
          ++v4;
          if ( v7 >= 0x18 )
          {
            goto LABEL_10;
          }
        }
        v2 = 1;
LABEL_10:
        ;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v14);
    }
    else
    {
      for ( j = 0; j < *((_DWORD *)this + 78); ++j )
      {
        v9 = *(_DWORD **)ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::GetValueAt(
                           (__int64)this + 296,
                           j);
        v10 = ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::GetKeyAt(
                (__int64)this + 296,
                j);
        v11 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v10);
        v12 = 0;
        while ( !*v9
             || !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _DWORD, bool))(*(_QWORD *)g_StreamClassPolicyManager
                                                                                                + 32LL))(
                   g_StreamClassPolicyManager,
                   *((unsigned int *)this + 41),
                   v11,
                   v12,
                   0,
                   *(_DWORD *)(*((_QWORD *)this + 28) + 208LL) != 0) )
        {
          ++v12;
          ++v9;
          if ( v12 >= 0x18 )
          {
            goto LABEL_19;
          }
        }
        v2 = 1;
LABEL_19:
        ;
      }
    }
  }
  return v2;
}
