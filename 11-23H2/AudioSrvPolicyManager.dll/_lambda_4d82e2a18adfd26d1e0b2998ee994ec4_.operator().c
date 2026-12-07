/*
 * XREFs of _lambda_4d82e2a18adfd26d1e0b2998ee994ec4_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_4d82e2a18adfd26d1e0b2998ee994ec4__long_IAudioSessionInfo___::_Do_call
 * Callees:
 *     ??$MakeAndInitialize@VCPBMStreamClassVolumeGainStage@@V1@PEBU_GUID@@V?$shared_ptr@UIDuckingDescriptor@@@std@@@Details@WRL@Microsoft@@YAJPEAPEAVCPBMStreamClassVolumeGainStage@@$$QEAPEBU_GUID@@$$QEAV?$shared_ptr@UIDuckingDescriptor@@@std@@@Z
 *     ??$static_pointer_cast@UIDuckingDescriptor@@VDeactivatableDuckingDescriptor@@@std@@YA?AV?$shared_ptr@UIDuckingDescriptor@@@0@AEBV?$shared_ptr@VDeactivatableDuckingDescriptor@@@0@@Z
 *     ??0DeactivatableDuckingDescriptor@@QEAA@PEAUIDuckingController@@AEBV?$shared_ptr@VDuckingDescriptor@@@std@@@Z
 *     ??1?$com_ptr_t@UIAudioSessionPolicyControl@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPBMStreamClassVolumeGainStage@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_4d82e2a18adfd26d1e0b2998ee994ec4_::operator()(
        __int64 *a1,
        int (__fastcall ***a2)(__int64, GUID *, __int64 *))
{
  const struct _tlgProvider_t *v4; // rdi
  unsigned __int16 *v5; // rax
  __int64 v6; // rcx
  int v7; // edx
  int (__fastcall **v8)(__int64, GUID *, __int64 *); // rax
  __int64 v9; // rbx
  __int64 *v10; // rax
  int v11; // ebx
  volatile int *v12; // rdx
  _QWORD *v13; // rdi
  __int64 *v14; // rsi
  _OWORD *v15; // rax
  _OWORD *v16; // rbx
  int v17; // edi
  __int64 v18; // rdx
  __int64 *v19; // rax
  int v20; // eax
  volatile int *v21; // rdx
  __int64 v23; // [rsp+30h] [rbp-29h] BYREF
  __int64 v24; // [rsp+38h] [rbp-21h] BYREF
  _OWORD *v25[2]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v26; // [rsp+50h] [rbp-9h] BYREF
  std::_Ref_count_base *v27; // [rsp+58h] [rbp-1h]
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int16 *v29; // [rsp+80h] [rbp+27h]
  int v30; // [rsp+88h] [rbp+2Fh]
  int v31; // [rsp+8Ch] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = AudioSrvPolicyManagerTelemetryProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 4u )
  {
    v5 = (unsigned __int16 *)((__int64 (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*a2)[8])(a2);
    if ( v5 )
    {
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( v5[v6] );
      v7 = 2 * v6 + 2;
    }
    else
    {
      v5 = word_1800522F8;
      v7 = 2;
    }
    v29 = v5;
    v30 = v7;
    v31 = 0;
    tlgWriteTransfer_EventWriteTransfer((__int64)v4, (unsigned __int8 *)dword_180055661, 0LL, 0LL, 3u, &v28);
  }
  v8 = *a2;
  v24 = 0LL;
  if ( (*v8)((__int64)a2, &GUID_7597ca7a_c7f8_4aa5_823c_aff9d9aebd8c, &v24) < 0 )
  {
    goto LABEL_32;
  }
  v23 = 0LL;
  v9 = *a1;
  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24) )
  {
    v13 = (_QWORD *)(v9 + 440);
    v14 = (__int64 *)a1[1];
    v15 = operator new(0x30uLL);
    v16 = v15;
    if ( v15 )
    {
      *((_DWORD *)v15 + 2) = 1;
      *((_DWORD *)v15 + 3) = 1;
      *(_QWORD *)v15 = &std::_Ref_count_obj2<DeactivatableDuckingDescriptor>::`vftable';
      DeactivatableDuckingDescriptor::DeactivatableDuckingDescriptor((_QWORD *)v15 + 2, *v14, v13);
    }
    else
    {
      v16 = 0LL;
    }
    v25[0] = v16 + 1;
    v25[1] = v16;
    if ( v16 == (_OWORD *)-16LL )
    {
      v17 = -2147024882;
      v18 = 890LL;
    }
    else
    {
      v19 = std::static_pointer_cast<IDuckingDescriptor,DeactivatableDuckingDescriptor>(&v26, (__int64 *)v25);
      v25[0] = &DuckingPolicyGuid;
      v23 = 0LL;
      v17 = Microsoft::WRL::Details::MakeAndInitialize<CPBMStreamClassVolumeGainStage,CPBMStreamClassVolumeGainStage,_GUID const *,std::shared_ptr<IDuckingDescriptor>>(
              &v23,
              v25,
              v19);
      if ( v27 )
      {
        std::_Ref_count_base::_Decref(v27);
      }
      if ( v17 >= 0 )
      {
        if ( v16 )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
        }
        goto LABEL_29;
      }
      v18 = 892LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\duckingmanager.cpp",
      (const char *)(unsigned int)v17);
    if ( v16 )
    {
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
    }
    v11 = v17;
    goto LABEL_26;
  }
  v10 = std::static_pointer_cast<IDuckingDescriptor,DeactivatableDuckingDescriptor>(&v26, (__int64 *)(v9 + 424));
  v25[0] = &DuckingPolicyGuid;
  v23 = 0LL;
  v11 = Microsoft::WRL::Details::MakeAndInitialize<CPBMStreamClassVolumeGainStage,CPBMStreamClassVolumeGainStage,_GUID const *,std::shared_ptr<IDuckingDescriptor>>(
          &v23,
          v25,
          v10);
  if ( v27 )
  {
    std::_Ref_count_base::_Decref(v27);
  }
  if ( v11 >= 0 )
  {
LABEL_29:
    v20 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 32LL))(v24, v23);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        895LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\duckingmanager.cpp",
        (const char *)(unsigned int)v20);
    }
    wil::com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>::~com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>(
      &v23,
      v21);
LABEL_32:
    v11 = 0;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    879LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\duckingmanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_26:
  wil::com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>::~com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>(
    &v23,
    v12);
LABEL_33:
  wil::com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>::~com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>(&v24);
  return (unsigned int)v11;
}
