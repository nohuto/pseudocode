/*
 * XREFs of _lambda_5f73260db21cd4e80ff2f87aa86ff472_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_5f73260db21cd4e80ff2f87aa86ff472__long_IAudioSessionInfo___::_Do_call
 * Callees:
 *     ??$_Construct_in_place@VDeactivatableDuckingDescriptor@@AEAPEAUIDuckingController@@AEAV?$shared_ptr@VDuckingDescriptor@@@std@@@std@@YAXAEAVDeactivatableDuckingDescriptor@@AEAPEAUIDuckingController@@AEAV?$shared_ptr@VDuckingDescriptor@@@0@@Z
 *     ??$MakeAndInitialize@VCPBMStreamClassVolumeGainStage@@V1@PEBU_GUID@@V?$shared_ptr@UIDuckingDescriptor@@@std@@@Details@WRL@Microsoft@@YAJPEAPEAVCPBMStreamClassVolumeGainStage@@$$QEAPEBU_GUID@@$$QEAV?$shared_ptr@UIDuckingDescriptor@@@std@@@Z
 *     ??$static_pointer_cast@UIDuckingDescriptor@@VDeactivatableDuckingDescriptor@@@std@@YA?AV?$shared_ptr@UIDuckingDescriptor@@@0@AEBV?$shared_ptr@VDeactivatableDuckingDescriptor@@@0@@Z
 *     ??1?$com_ptr_t@UIAudioSessionPolicyControl@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPBMStreamClassVolumeGainStage@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_5f73260db21cd4e80ff2f87aa86ff472_::operator()(
        __int64 *a1,
        int (__fastcall ***a2)(__int64, GUID *, __int64 *))
{
  const struct _tlgProvider_t *v4; // rdi
  unsigned __int16 *v5; // rax
  __int64 v6; // rcx
  int v7; // ecx
  int (__fastcall **v8)(__int64, GUID *, __int64 *); // rax
  __int64 v9; // rbx
  _QWORD *v10; // rax
  int v11; // ebx
  _QWORD *v12; // rdi
  __int128 *v13; // rax
  __int128 *v14; // rbx
  int v15; // edi
  __int64 v16; // rdx
  _QWORD *v17; // rax
  int v18; // eax
  volatile signed __int32 *v20; // [rsp+30h] [rbp-29h] BYREF
  __int64 v21; // [rsp+38h] [rbp-21h] BYREF
  __int128 *v22[2]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v23; // [rsp+50h] [rbp-9h] BYREF
  std::_Ref_count_base *v24; // [rsp+58h] [rbp-1h]
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int16 *v26; // [rsp+80h] [rbp+27h]
  int v27; // [rsp+88h] [rbp+2Fh]
  int v28; // [rsp+8Ch] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = AudioSrvPolicyManagerTelemetryProvider::Provider();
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
      v5 = word_180058860;
      v7 = 2;
    }
    v26 = v5;
    v27 = v7;
    v28 = 0;
    tlgWriteTransfer_EventWriteTransfer((__int64)v4, byte_18005CCF2, 0LL, 0LL, 3u, &v25);
  }
  v8 = *a2;
  v21 = 0LL;
  if ( (*v8)((__int64)a2, &GUID_7597ca7a_c7f8_4aa5_823c_aff9d9aebd8c, &v21) < 0 )
  {
    goto LABEL_32;
  }
  v20 = 0LL;
  v9 = *a1;
  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21) )
  {
    v12 = (_QWORD *)(v9 + 392);
    v13 = (__int128 *)operator new(0x30uLL);
    v14 = v13;
    if ( v13 )
    {
      *((_DWORD *)v13 + 2) = 1;
      *((_DWORD *)v13 + 3) = 1;
      *(_QWORD *)v13 = &std::_Ref_count_obj2<DeactivatableDuckingDescriptor>::`vftable';
      std::_Construct_in_place<DeactivatableDuckingDescriptor,IDuckingController * &,std::shared_ptr<DuckingDescriptor> &>(
        (_QWORD *)v13 + 2,
        (__int64 *)a1[1],
        v12);
    }
    else
    {
      v14 = 0LL;
    }
    v22[0] = v14 + 1;
    v22[1] = v14;
    if ( v14 == (__int128 *)-16LL )
    {
      v15 = -2147024882;
      v16 = 890LL;
    }
    else
    {
      v17 = std::static_pointer_cast<IDuckingDescriptor,DeactivatableDuckingDescriptor>(&v23, (__int64 *)v22);
      v22[0] = (__int128 *)&DuckingPolicyGuid;
      v20 = 0LL;
      v15 = Microsoft::WRL::Details::MakeAndInitialize<CPBMStreamClassVolumeGainStage,CPBMStreamClassVolumeGainStage,_GUID const *,std::shared_ptr<IDuckingDescriptor>>(
              (__int64 *)&v20,
              v22,
              v17);
      if ( v24 )
      {
        std::_Ref_count_base::_Decref(v24);
      }
      if ( v15 >= 0 )
      {
        if ( v14 )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v14);
        }
        goto LABEL_29;
      }
      v16 = 892LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\duckingmanager.cpp",
      (const char *)(unsigned int)v15);
    if ( v14 )
    {
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v14);
    }
    v11 = v15;
    goto LABEL_26;
  }
  v10 = std::static_pointer_cast<IDuckingDescriptor,DeactivatableDuckingDescriptor>(&v23, (__int64 *)(v9 + 376));
  v22[0] = (__int128 *)&DuckingPolicyGuid;
  v20 = 0LL;
  v11 = Microsoft::WRL::Details::MakeAndInitialize<CPBMStreamClassVolumeGainStage,CPBMStreamClassVolumeGainStage,_GUID const *,std::shared_ptr<IDuckingDescriptor>>(
          (__int64 *)&v20,
          v22,
          v10);
  if ( v24 )
  {
    std::_Ref_count_base::_Decref(v24);
  }
  if ( v11 >= 0 )
  {
LABEL_29:
    v18 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v21 + 32LL))(v21, v20);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        895LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\duckingmanager.cpp",
        (const char *)(unsigned int)v18);
    }
    wil::com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>::~com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>(&v20);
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
  wil::com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>::~com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>(&v20);
LABEL_33:
  wil::com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>::~com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>(&v21);
  return (unsigned int)v11;
}
