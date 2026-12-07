/*
 * XREFs of ?RegisterForApplicationPolicyChanges@CSpatialAudioResourceManager@Sarm@@AEAAJPEAVCStreamResource@2@@Z
 * Callers:
 *     ?AddStream@CSpatialAudioResourceManager@Sarm@@AEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEBUSPATIAL_STREAM_PROPERTIES@@PEAVCEndpointResourcePool@2@@Z
 * Callees:
 *     ??$_Emplace_reallocate@UAppPolicyChangeSubscription@CSpatialAudioResourceManager@Sarm@@@?$vector@UAppPolicyChangeSubscription@CSpatialAudioResourceManager@Sarm@@V?$allocator@UAppPolicyChangeSubscription@CSpatialAudioResourceManager@Sarm@@@std@@@std@@QEAAPEAUAppPolicyChangeSubscription@CSpatialAudioResourceManager@Sarm@@QEAU234@$$QEAU234@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetProcess@CStreamResource@Sarm@@QEAAJPEAPEAUIAudioProcess@@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?reset@?$com_ptr_t@UIVolumeStrip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Sarm::CSpatialAudioResourceManager::RegisterForApplicationPolicyChanges(
        Sarm::CSpatialAudioResourceManager *this,
        struct Sarm::CStreamResource *a2,
        __int64 a3,
        const char *a4)
{
  Sarm::CSpatialAudioResourceManager *v5; // rbx
  unsigned int v6; // r15d
  char *v7; // rsi
  _DWORD *v8; // rdi
  int v9; // eax
  int v10; // ecx
  const struct _GUID *v11; // rcx
  const struct _GUID *v12; // rcx
  int v13; // edi
  __int64 result; // rax
  __int64 v15; // r8
  const char *v16; // r9
  int Process; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  char *v21; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  Sarm::CSpatialAudioResourceManager *v23; // [rsp+90h] [rbp+8h] BYREF
  struct IAudioProcess *v24; // [rsp+98h] [rbp+10h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+18h] BYREF

  v5 = this;
  v6 = *((_DWORD *)a2 + 13);
  v7 = (char *)this + 312;
  v8 = (_DWORD *)*((_QWORD *)this + 39);
  try
  {
    while ( 1 )
    {
      if ( v8 == *((_DWORD **)this + 40) )
      {
        v9 = 0;
        v10 = 0;
        goto LABEL_6;
      }
      if ( *v8 == v6 )
      {
        break;
      }
      v8 += 2;
    }
    v9 = 1;
    v10 = v8[1];
LABEL_6:
    if ( (unsigned int)dword_1801CD178 > 5 )
    {
      LODWORD(v23) = v10;
      LODWORD(v24) = v9;
      LODWORD(v25) = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1801CD178,
        byte_180194991,
        a3,
        (__int64)a4,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23);
    }
    if ( *((_DWORD **)v5 + 40) == v8 )
    {
      v23 = 0LL;
      if ( InlineIsEqualGUID(&GUID_e60ae324_1652_4fcc_a7f2_36aab2a4f68b, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        v23 = v5;
        (*(void (__fastcall **)(Sarm::CSpatialAudioResourceManager *))(*(_QWORD *)v5 + 8LL))(v5);
        v13 = 0;
      }
      else if ( InlineIsEqualGUID(v11, &GUID_2c794bb5_12d9_433a_b0a1_e3e5c6f54b6b)
             || (v5 = (Sarm::CSpatialAudioResourceManager *)((char *)v5 + 8), InlineIsEqualGUID(v12, v12)) )
      {
        v13 = 0;
        v23 = v5;
        (*(void (__fastcall **)(Sarm::CSpatialAudioResourceManager *))(*(_QWORD *)v5 + 8LL))(v5);
      }
      else
      {
        v13 = -2147467262;
      }
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          722LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
          (const char *)(unsigned int)v13);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v23);
        return (unsigned int)v13;
      }
      v24 = 0LL;
      wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset((__int64 *)&v24);
      Process = Sarm::CStreamResource::GetProcess(a2, &v24, v15, v16);
      v18 = Process;
      if ( Process < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          725LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
          (const char *)(unsigned int)Process);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v24);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v23);
        return v18;
      }
      v19 = (*(__int64 (__fastcall **)(struct IAudioProcess *, Sarm::CSpatialAudioResourceManager *))(*(_QWORD *)v24 + 544LL))(
              v24,
              v23);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          727LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
          (const char *)(unsigned int)v19);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v24);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v23);
        return v20;
      }
      v25 = v6 | 0x100000000LL;
      v21 = (char *)*((_QWORD *)v7 + 1);
      if ( v21 == *((char **)v7 + 2) )
      {
        std::vector<Sarm::CSpatialAudioResourceManager::AppPolicyChangeSubscription>::_Emplace_reallocate<Sarm::CSpatialAudioResourceManager::AppPolicyChangeSubscription>(
          (char **)v7,
          v21,
          &v25);
      }
      else
      {
        *(_QWORD *)v21 = v25;
        *((_QWORD *)v7 + 1) += 8LL;
      }
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v24);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v23);
    }
    else
    {
      ++v8[1];
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2E4,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudior"
                                         "esourcemanager.cpp",
                           a4);
  }
  return result;
}
