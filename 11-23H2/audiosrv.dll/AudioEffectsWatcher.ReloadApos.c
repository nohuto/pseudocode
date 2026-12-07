/*
 * XREFs of ?ReloadApos@AudioEffectsWatcher@@AEAAJXZ
 * Callers:
 *     ?RebuildAndPublishFullEffectsListFromApos@AudioEffectsWatcher@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     ?GetSystemEffect@EffectPack@@QEAAJW4APO_TYPE@@U_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AudioEffectsWatcher::ReloadApos(AudioEffectsWatcher *this)
{
  int v2; // eax
  int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rax
  bool v9; // r15
  unsigned int v10; // esi
  char *v11; // rbx
  int v12; // eax
  __int64 v13; // rcx
  GUID *v14; // rax
  int SystemEffect; // eax
  int v16; // r14d
  __int64 v18; // [rsp+20h] [rbp-79h]
  __int64 v19; // [rsp+28h] [rbp-71h]
  __int64 v20; // [rsp+30h] [rbp-69h]
  __int128 v21; // [rsp+80h] [rbp-19h] BYREF
  std::_Ref_count_base *v22; // [rsp+90h] [rbp-9h]
  GUID v23; // [rsp+A0h] [rbp+7h] BYREF
  struct _GUID v24; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v21 = 0LL;
  v22 = 0LL;
  v2 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)g_pEndpointCharacteristicsCache
                                                                            + 40LL))(
         g_pEndpointCharacteristicsCache,
         *((_QWORD *)this + 7),
         0LL,
         0LL,
         &v21);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 188LL;
    goto LABEL_7;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v21 + 56LL))(v21);
  v3 = DeriveAudioProcessingModeConfiguration(
         *((_DWORD *)this + 45),
         *((_DWORD *)this + 46),
         0,
         (CEndpointCharacteristics **)&v21,
         v6 != 0,
         0,
         eHostProcessConnector,
         0LL,
         1,
         0,
         0LL,
         0LL,
         &v24,
         0LL,
         0LL,
         0LL);
  if ( v3 < 0 )
  {
    if ( v3 == -2004287449 )
    {
      v3 = -2004287449;
LABEL_29:
      EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v21);
      return (unsigned int)v3;
    }
    v4 = (unsigned int)v3;
    v5 = 194LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioeffectsdiscovery.cpp",
      (const char *)v4);
    goto LABEL_29;
  }
  v8 = *(_QWORD *)&v24.Data1 - *((_QWORD *)this + 8);
  if ( *(_QWORD *)&v24.Data1 == *((_QWORD *)this + 8) )
  {
    v8 = *(_QWORD *)v24.Data4 - *((_QWORD *)this + 9);
  }
  v9 = v8 == 0;
  v10 = 0;
  v11 = (char *)this + 104;
  do
  {
    v12 = *((_DWORD *)this + 47);
    if ( (v12 & 1) != 0 && *(_DWORD *)v11 == 1
      || (v12 & 2) != 0 && *(_DWORD *)v11 == 2
      || (v12 & 4) != 0 && *(_DWORD *)v11 == 3 )
    {
      if ( !v9 )
      {
        v13 = *((_QWORD *)v11 + 1);
        if ( v13 )
        {
          *((_QWORD *)v11 + 1) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      if ( !*((_QWORD *)v11 + 1) )
      {
        v14 = &v24;
        if ( v11[4] )
        {
          v14 = &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
        }
        v23 = *v14;
        SystemEffect = EffectPack::GetSystemEffect(
                         *((EffectPack **)&v21 + 1),
                         *(_DWORD *)v11,
                         &v23,
                         v7,
                         v18,
                         v19,
                         v20,
                         (struct IAudioSystemEffects2 **)this + 2 * v10 + 14);
        v16 = SystemEffect;
        if ( SystemEffect < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            220LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioeffectsdiscovery.cpp",
            (const char *)(unsigned int)SystemEffect);
          v3 = v16;
          goto LABEL_29;
        }
      }
    }
    ++v10;
    v11 += 16;
  }
  while ( v10 < 3 );
  if ( v22 )
  {
    std::_Ref_count_base::_Decref(v22);
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v21);
  return 0LL;
}
