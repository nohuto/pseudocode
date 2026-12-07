/*
 * XREFs of ?UpdateStreamClassGainStage@CStreamClassPolicyGains@@QEAAJK_NAEBV?$shared_ptr@VDuckingDescriptor@@@std@@HPEAUIDuckingController@@PEAH@Z
 * Callers:
 *     ?UpdateStreamClassPolicyGains@CStreamClassPolicyGainsWrapper@@QEAAJPEBGKAEBV?$shared_ptr@VDuckingDescriptor@@@std@@HHPEAUIDuckingController@@PEAH@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$make_shared@VDeactivatableDuckingDescriptor@@AEAPEAUIDuckingController@@AEBV?$shared_ptr@VDuckingDescriptor@@@std@@@std@@YA?AV?$shared_ptr@VDeactivatableDuckingDescriptor@@@0@AEAPEAUIDuckingController@@AEBV?$shared_ptr@VDuckingDescriptor@@@0@@Z
 *     ??$MakeAndInitialize@VCPBMStreamClassVolumeGainStage@@V1@PEBU_GUID@@V?$shared_ptr@UIDuckingDescriptor@@@std@@@Details@WRL@Microsoft@@YAJPEAPEAVCPBMStreamClassVolumeGainStage@@$$QEAPEBU_GUID@@$$QEAV?$shared_ptr@UIDuckingDescriptor@@@std@@@Z
 *     ??$static_pointer_cast@UIDuckingDescriptor@@VDeactivatableDuckingDescriptor@@@std@@YA?AV?$shared_ptr@UIDuckingDescriptor@@@0@AEBV?$shared_ptr@VDeactivatableDuckingDescriptor@@@0@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GainInDb@DeactivatableDuckingDescriptor@@UEBAMXZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?push_front@?$forward_list@V?$com_ptr_t@VCPBMStreamClassVolumeGainStage@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCPBMStreamClassVolumeGainStage@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXAEBV?$com_ptr_t@VCPBMStreamClassVolumeGainStage@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCGainStage@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     std::forward_list_wil::com_ptr_t_CPBMStreamClassVolumeGainStage_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_CPBMStreamClassVolumeGainStage_wil::err_returncode_policy_____::remove_if__lambda_165499ea39685c5d8e5f507cce42e944___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CStreamClassPolicyGains::UpdateStreamClassGainStage(
        LPCRITICAL_SECTION lpCriticalSection,
        unsigned int a2,
        char a3,
        volatile int *a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v9; // r14
  volatile int *v11; // rdx
  const char *v12; // r9
  int v13; // esi
  int *v14; // r12
  __int64 v15; // rax
  std::_Ref_count_base **v16; // rdi
  DeactivatableDuckingDescriptor *v17; // r15
  __int64 result; // rax
  __int64 *v19; // rax
  int v20; // r14d
  volatile int *v21; // rdx
  volatile int *v22; // rdx
  std::_Ref_count_base *v23; // rbx
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  std::_Ref_count_base *v27; // rcx
  std::_Ref_count_base *v28; // rbx
  std::_Ref_count_base *v29; // rdi
  __int64 v30; // rcx
  std::_Ref_count_base *i; // rax
  __int64 *v32; // rax
  int v33; // r14d
  volatile int *v34; // rdx
  char *v35; // [rsp+28h] [rbp-70h]
  _RTL_CRITICAL_SECTION *lpCriticalSectiona; // [rsp+40h] [rbp-58h]
  DeactivatableDuckingDescriptor *v37; // [rsp+48h] [rbp-50h] BYREF
  std::_Ref_count_base *v38; // [rsp+50h] [rbp-48h]
  char *v39; // [rsp+58h] [rbp-40h] BYREF
  std::_Ref_count_base *v40; // [rsp+60h] [rbp-38h] BYREF
  std::_Ref_count_base **v41; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  _OWORD *v43; // [rsp+A0h] [rbp+8h] BYREF

  v9 = a2;
  EnterCriticalSection(lpCriticalSection);
  lpCriticalSectiona = lpCriticalSection;
  v13 = 0;
  v14 = (int *)a7;
  *(_DWORD *)a7 = 0;
  v15 = 232LL;
  if ( !a3 )
  {
    v15 = 40LL;
  }
  try
  {
    v16 = (std::_Ref_count_base **)((char *)&lpCriticalSection->DebugInfo + 8 * v9 + v15);
    if ( a6 )
    {
      if ( !a5 )
      {
        std::make_shared<DeactivatableDuckingDescriptor,IDuckingController * &,std::shared_ptr<DuckingDescriptor> const &>(
          &v37,
          &a6,
          a4);
        v17 = v37;
        if ( !v37 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            92LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\streamclasspolicygains\\streamclasspolicygains.cpp",
            (const char *)0x8007000ELL);
          if ( v38 )
          {
            std::_Ref_count_base::_Decref(v38);
          }
          if ( lpCriticalSection )
          {
            LeaveCriticalSection(lpCriticalSection);
          }
          return 2147942414LL;
        }
        v19 = std::static_pointer_cast<IDuckingDescriptor,DeactivatableDuckingDescriptor>(&v39, (__int64 *)&v37);
        v43 = &StreamClassVolumePolicyGuid;
        a7 = 0LL;
        v20 = Microsoft::WRL::Details::MakeAndInitialize<CPBMStreamClassVolumeGainStage,CPBMStreamClassVolumeGainStage,_GUID const *,std::shared_ptr<IDuckingDescriptor>>(
                &a7,
                &v43,
                v19);
        if ( v40 )
        {
          std::_Ref_count_base::_Decref(v40);
        }
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            95LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\streamclasspolicygains\\streamclasspolicygains.cpp",
            (const char *)(unsigned int)v20);
          if ( a7 )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CGainStage>::Release(
              a7,
              v21);
          }
          if ( v38 )
          {
            std::_Ref_count_base::_Decref(v38);
          }
          if ( lpCriticalSection )
          {
            LeaveCriticalSection(lpCriticalSection);
          }
          return (unsigned int)v20;
        }
        std::forward_list<wil::com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>>::push_front(
          v16,
          &a7);
        if ( DeactivatableDuckingDescriptor::GainInDb(v17) != 0.0 )
        {
          v13 = 1;
        }
        *v14 = v13;
        if ( a7 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CGainStage>::Release(
            a7,
            v22);
        }
        if ( v38 )
        {
          std::_Ref_count_base::_Decref(v38);
        }
        goto LABEL_71;
      }
      a7 = 0LL;
      v39 = (char *)&lpCriticalSection->DebugInfo + 8 * v9 + v15;
      v40 = 0LL;
      v41 = &v40;
      v23 = *v16;
      while ( v23 )
      {
        v24 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)v23 + 1) + 56LL) + 32LL))(*(_QWORD *)(*((_QWORD *)v23 + 1) + 56LL));
        if ( v24 == a6 )
        {
          v25 = a7;
          v26 = *((_QWORD *)v23 + 1);
          a7 = v26;
          if ( v26 )
          {
            Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v26 + 52), v11);
          }
          if ( v25 )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CGainStage>::Release(
              v25,
              v11);
          }
          v27 = *v16;
          v23 = *(std::_Ref_count_base **)*v16;
          *(_QWORD *)v27 = 0LL;
          *v16 = v23;
          *v41 = v27;
          v41 = (std::_Ref_count_base **)v27;
        }
        else
        {
          v16 = (std::_Ref_count_base **)v23;
          v23 = *(std::_Ref_count_base **)v23;
        }
      }
      v28 = v40;
      if ( v40 )
      {
        do
        {
          v29 = *(std::_Ref_count_base **)v28;
          v30 = *((_QWORD *)v28 + 1);
          if ( v30 )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CGainStage>::Release(
              v30,
              v11);
          }
          std::_Deallocate<16,0>(v28, 0x10uLL);
          v28 = v29;
        }
        while ( v29 );
      }
      if ( a7 )
      {
        if ( (***(float (__fastcall ****)(_QWORD))(a7 + 56))(*(_QWORD *)(a7 + 56)) != 0.0 )
        {
          v13 = 1;
        }
        *v14 = v13;
      }
      goto LABEL_62;
    }
    for ( i = *v16; i && *(_QWORD *)a4 != *(_QWORD *)(*((_QWORD *)i + 1) + 56LL); i = *(std::_Ref_count_base **)i )
    {
      ;
    }
    if ( a5 )
    {
      if ( i )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)i + 1) + 36LL), 0xFFFFFFFF) == 1 )
        {
          std::forward_list_wil::com_ptr_t_CPBMStreamClassVolumeGainStage_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_CPBMStreamClassVolumeGainStage_wil::err_returncode_policy_____::remove_if__lambda_165499ea39685c5d8e5f507cce42e944___(
            (_QWORD **)v16,
            a4);
          if ( *(float *)(*(_QWORD *)a4 + 8LL) != 0.0 )
          {
            v13 = 1;
          }
          *v14 = v13;
        }
      }
      else
      {
        LODWORD(v35) = v9;
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          167LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\streamclasspolicygains\\streamclasspolicygains.cpp",
          (const char *)0x8000FFFFLL,
          (__int64)"Category = %d, DescriptorGain = %f",
          v35,
          *(float *)(*(_QWORD *)a4 + 8LL));
      }
      goto LABEL_71;
    }
    if ( i )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)i + 1) + 36LL));
LABEL_71:
      if ( lpCriticalSectiona )
      {
        LeaveCriticalSection(lpCriticalSectiona);
      }
      return 0LL;
    }
    v32 = std::static_pointer_cast<IDuckingDescriptor,DeactivatableDuckingDescriptor>(&v39, (__int64 *)a4);
    v43 = &StreamClassVolumePolicyGuid;
    a7 = 0LL;
    v33 = Microsoft::WRL::Details::MakeAndInitialize<CPBMStreamClassVolumeGainStage,CPBMStreamClassVolumeGainStage,_GUID const *,std::shared_ptr<IDuckingDescriptor>>(
            &a7,
            &v43,
            v32);
    if ( v40 )
    {
      std::_Ref_count_base::_Decref(v40);
    }
    if ( v33 >= 0 )
    {
      std::forward_list<wil::com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>>::push_front(v16, &a7);
      if ( *(float *)(*(_QWORD *)a4 + 8LL) != 0.0 )
      {
        v13 = 1;
      }
      *v14 = v13;
LABEL_62:
      if ( a7 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CGainStage>::Release(
          a7,
          v11);
      }
      goto LABEL_71;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      143LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\streamclasspolicygains\\streamclasspolicygains.cpp",
      (const char *)(unsigned int)v33);
    if ( a7 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CGainStage>::Release(a7, v34);
    }
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    result = (unsigned int)v33;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAE,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\streamclasspolicygains\\streamclasspolicygains.cpp",
                           v12);
  }
  return result;
}
