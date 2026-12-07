/*
 * XREFs of ?ReloadApos@AudioEffectsWatcher@@AEAAJXZ
 * Callers:
 *     ?RebuildAndPublishFullEffectsListFromApos@AudioEffectsWatcher@@AEAAJXZ
 * Callees:
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     ?GetSystemEffect@EffectPack@@QEAAJW4APO_TYPE@@U_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  bool v9; // r14
  unsigned int i; // esi
  int v11; // edx
  char *v12; // rbx
  __int64 v13; // rdx
  GUID *v14; // rax
  int SystemEffect; // eax
  __int64 v17; // [rsp+28h] [rbp-69h]
  __int64 v18; // [rsp+30h] [rbp-61h]
  __int64 v19; // [rsp+38h] [rbp-59h]
  __int128 v20; // [rsp+88h] [rbp-9h] BYREF
  __int64 v21; // [rsp+98h] [rbp+7h]
  GUID v22; // [rsp+A8h] [rbp+17h] BYREF
  struct _GUID v23; // [rsp+B8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v20 = 0LL;
  v21 = 0LL;
  v2 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)g_pEndpointCharacteristicsCache
                                                                            + 40LL))(
         g_pEndpointCharacteristicsCache,
         *((_QWORD *)this + 7),
         0LL,
         0LL,
         &v20);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 185LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioeffectsdiscovery.cpp",
      (const char *)v4);
    goto LABEL_28;
  }
  v23 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v20 + 56LL))(v20);
  v3 = DeriveAudioProcessingModeConfiguration(
         *((_DWORD *)this + 45),
         *((_DWORD *)this + 46),
         0,
         (CEndpointCharacteristics **)&v20,
         v6 != 0,
         0,
         eHostProcessConnector,
         0LL,
         1,
         0,
         0LL,
         0LL,
         &v23,
         0LL,
         0LL,
         0LL);
  if ( v3 >= 0 )
  {
    v8 = *(_QWORD *)&v23.Data1 - *((_QWORD *)this + 8);
    if ( *(_QWORD *)&v23.Data1 == *((_QWORD *)this + 8) )
    {
      v8 = *(_QWORD *)v23.Data4 - *((_QWORD *)this + 9);
    }
    v9 = v8 == 0;
    for ( i = 0; i < 3; ++i )
    {
      v11 = *((_DWORD *)this + 47);
      if ( (v11 & 1) == 0 || (v12 = (char *)this + 16 * i, *((_DWORD *)v12 + 26) != 1) )
      {
        if ( (v11 & 2) == 0 || (v12 = (char *)this + 16 * i, *((_DWORD *)v12 + 26) != 2) )
        {
          if ( (v11 & 4) == 0 )
          {
            continue;
          }
          v12 = (char *)this + 16 * i;
          if ( *((_DWORD *)v12 + 26) != 3 )
          {
            continue;
          }
        }
      }
      if ( !v9 )
      {
        v13 = *((_QWORD *)this + 2 * i + 14);
        if ( v13 )
        {
          *((_QWORD *)this + 2 * i + 14) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      if ( !*((_QWORD *)v12 + 14) )
      {
        v14 = &v23;
        if ( v12[108] )
        {
          v14 = &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
        }
        v22 = *v14;
        SystemEffect = EffectPack::GetSystemEffect(
                         *((EffectPack **)&v20 + 1),
                         *((_DWORD *)v12 + 26),
                         &v22,
                         v7,
                         v17,
                         v18,
                         v19,
                         (struct IAudioSystemEffects2 **)v12 + 14);
        v3 = SystemEffect;
        if ( SystemEffect < 0 )
        {
          v4 = (unsigned int)SystemEffect;
          v5 = 217LL;
          goto LABEL_7;
        }
      }
    }
    v3 = 0;
  }
  else
  {
    if ( v3 != -2004287449 )
    {
      v4 = (unsigned int)v3;
      v5 = 191LL;
      goto LABEL_7;
    }
    v3 = -2004287449;
  }
LABEL_28:
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v20);
  return (unsigned int)v3;
}
