/*
 * XREFs of ?ReevaluateSaDeviceSettings@CAudioResourceManager@@IEAAXPEAVCEndpointStore@@_N@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a33fee37fd41a1979fdf2ef6fa303fa8__void_::_Do_call
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@0@@Z
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??4?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??_GSaDeviceParams@@QEAAPEAXI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?clear@?$vector@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ
 *     ?CompareWaveFormat@@YAHPEBUtWAVEFORMATEX@@0@Z
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     ?DisconnectAllStreamsOfType@CAudioSessionManager@@QEAAJW4StreamDisconnect_StreamType@@@Z
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 *     ?SwitchStreamGroupsToNewSaDevice@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@PEAUtWAVEFORMATEX@@2_JAEAV?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_P
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=13
void __fastcall CAudioResourceManager::ReevaluateSaDeviceSettings(
        CAudioResourceManager *this,
        struct CEndpointStore *a2,
        char a3)
{
  struct tWAVEFORMATEX *v4; // r14
  __int64 v5; // rax
  int v6; // ebx
  const wchar_t *v7; // rax
  __int64 v8; // r10
  char v9; // r15
  char v10; // r12
  int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // rdi
  struct tWAVEFORMATEX *v14; // rsi
  __int64 *i; // rbx
  __int64 *v16; // rcx
  __int64 v17; // r12
  __int64 v18; // r15
  __int64 v19; // r15
  struct _GUID v20; // xmm8
  struct _GUID v21; // xmm7
  struct _GUID v22; // xmm6
  unsigned int v23; // eax
  int v24; // eax
  struct tWAVEFORMATEX *v25; // r15
  _QWORD *v26; // r12
  struct _GUID v27; // xmm6
  unsigned int v28; // eax
  __int64 v29; // rax
  double v30; // xmm6_8
  const struct tWAVEFORMATEX *v31; // rax
  __int64 v32; // r12
  __int64 v33; // rbx
  __int64 v34; // rcx
  int v35; // eax
  char v36; // al
  __int64 v37; // rax
  int v38; // eax
  char v39; // [rsp+78h] [rbp-90h]
  char v40; // [rsp+79h] [rbp-8Fh]
  SaDeviceParams *v42; // [rsp+80h] [rbp-88h] BYREF
  __int64 v43[2]; // [rsp+88h] [rbp-80h] BYREF
  struct _GUID v44; // [rsp+98h] [rbp-70h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-60h]
  int v46; // [rsp+B8h] [rbp-50h]
  struct tWAVEFORMATEX *v47; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+C8h] [rbp-40h] BYREF
  struct tWAVEFORMATEX *v49; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v50; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v51; // [rsp+E8h] [rbp-20h]
  struct tWAVEFORMATEX *v52; // [rsp+F0h] [rbp-18h] BYREF
  struct tWAVEFORMATEX *v53; // [rsp+F8h] [rbp-10h]
  struct tWAVEFORMATEX *v54; // [rsp+100h] [rbp-8h]
  int v55[4]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v56; // [rsp+118h] [rbp+10h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+120h] [rbp+18h] BYREF
  struct _GUID v58; // [rsp+128h] [rbp+20h] BYREF
  struct _GUID v59; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v60[16]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v61[16]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v62[16]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v63[16]; // [rsp+178h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  *(_OWORD *)v55 = 0LL;
  v4 = 0LL;
  v56 = 0LL;
  v5 = std::wstring::c_str((__int64)a2 + 16);
  v6 = (*(__int64 (__fastcall **)(PVOID, __int64, _QWORD, _QWORD, int *))(*(_QWORD *)g_pEndpointCharacteristicsCache
                                                                        + 40LL))(
         g_pEndpointCharacteristicsCache,
         v5,
         0LL,
         0LL,
         v55);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v7 = (const wchar_t *)std::wstring::c_str((__int64)a2 + 16);
    WPP_SF_S(*(_QWORD *)(v8 + 16), 0x17u, (__int64)&WPP_607c2386f6db3dbfa5b6b3289d5473fc_Traceguids, v7);
  }
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *))(**((_QWORD **)a2 + 13) + 128LL))(
      *((_QWORD *)a2 + 13),
      &lpCriticalSection);
    v9 = 0;
    v39 = 0;
    v40 = 0;
    while ( 1 )
    {
      v10 = 1;
      v50 = 0LL;
      v51 = 0LL;
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)a2 + 13) + 96LL))(*((_QWORD *)a2 + 13), &v50);
      v46 = v11;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_P(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, v12, (__int64)(*((_QWORD *)&v50 + 1) - v50) >> 3);
      }
      if ( v11 < 0 )
      {
        goto LABEL_49;
      }
      v13 = 0LL;
      v43[0] = 0LL;
      v14 = 0LL;
      v53 = 0LL;
      v54 = 0LL;
      for ( i = (__int64 *)v50; ; ++i )
      {
        if ( i == *((__int64 **)&v50 + 1) )
        {
          v10 = 1;
LABEL_45:
          v11 = v46;
          goto LABEL_46;
        }
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*i + 168LL))(*i)
          || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*i + 136LL))(*i) )
        {
          v40 = 1;
          continue;
        }
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*i + 152LL))(*i) )
        {
          break;
        }
        LODWORD(v42) = 0;
        v52 = 0LL;
        v47 = 0LL;
        v49 = 0LL;
        pv = 0LL;
        v20 = *(struct _GUID *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*i + 40LL))(*i, v60);
        v21 = *(struct _GUID *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*i + 40LL))(*i, v61);
        v22 = *(struct _GUID *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*i + 40LL))(*i, v62);
        v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*i + 96LL))(*i);
        v58 = v20;
        v59 = v21;
        v44 = v22;
        v24 = DeriveDeviceGraphFormatsForStream(
                (struct EndpointCharacteristicsDescriptor *)v55,
                0,
                v23,
                AUDCLNT_SHAREMODE_SHARED,
                0,
                (IAudioMediaType *)&v44,
                &v59,
                &v58,
                0LL,
                &v49,
                (struct tWAVEFORMATEX **)&pv,
                &v47,
                &v52);
        v25 = v52;
        if ( v24 >= 0 )
        {
          v26 = *(_QWORD **)&v55[2];
          v27 = *(struct _GUID *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*i + 40LL))(*i, v63);
          v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*i + 96LL))(*i);
          v44 = v27;
          if ( (int)EffectPack::GetSharedModeEnginePeriodicity(v26, v28, &v25->wFormatTag, &v44, 0, &v42, 0LL, 0LL, 0LL) >= 0 )
          {
            v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*i + 32LL))(*i);
            v30 = (double)(int)v42 * 10000000.0;
            if ( v29 != (int)(v30 / (double)(int)v25->nSamplesPerSec + 0.5)
              || (v31 = (const struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*i + 48LL))(*i),
                  !(unsigned int)CompareWaveFormat(v25, v31)) )
            {
              v32 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*i + 192LL))(*i);
              if ( GetTickCount64() - v32 >= (unsigned int)(g_TimeoutRevertAudioPumpFormatAndPeriodInMs - 16) )
              {
                v10 = 0;
                Microsoft::WRL::ComPtr<ISaDeviceProxy>::operator=(v43, i);
                CoTaskMemFree(0LL);
                v14 = v25;
                v53 = v25;
                CoTaskMemFree(0LL);
                v4 = v47;
                v54 = v47;
                v33 = (unsigned int)(int)(v30 / (double)(int)v25->nSamplesPerSec + 0.5);
                CoTaskMemFree(pv);
                CoTaskMemFree(v49);
                CoTaskMemFree(0LL);
                CoTaskMemFree(0LL);
                goto LABEL_40;
              }
            }
          }
        }
        CoTaskMemFree(pv);
        CoTaskMemFree(v49);
        CoTaskMemFree(v47);
        CoTaskMemFree(v25);
LABEL_34:
        ;
      }
      v44 = 0LL;
      v45 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, __int64, struct _GUID *))(**((_QWORD **)a2 + 13) + 120LL))(
             *((_QWORD *)a2 + 13),
             *i,
             &v44) < 0 )
      {
        goto LABEL_24;
      }
      v16 = *(__int64 **)&v44.Data1;
      if ( *(_QWORD *)v44.Data4 - *(_QWORD *)&v44.Data1 != 8LL )
      {
        goto LABEL_25;
      }
      v42 = 0LL;
      if ( (*(int (__fastcall **)(__int64, SaDeviceParams **))(*(_QWORD *)*i + 120LL))(*i, &v42) < 0 )
      {
        break;
      }
      v17 = **(_QWORD **)&v44.Data1;
      v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*i + 32LL))(*i);
      if ( v18 == (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 128LL))(v17) )
      {
        break;
      }
      v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*i + 192LL))(*i);
      if ( GetTickCount64() - v19 < (unsigned int)(g_TimeoutRevertAudioPumpFormatAndPeriodInMs - 16) )
      {
        break;
      }
      v10 = 0;
      Microsoft::WRL::ComPtr<ISaDeviceProxy>::operator=(v43, i);
      v14 = (struct tWAVEFORMATEX *)*((_QWORD *)v42 + 2);
      *((_QWORD *)v42 + 2) = 0LL;
      CoTaskMemFree(0LL);
      v53 = v14;
      v4 = (struct tWAVEFORMATEX *)*((_QWORD *)v42 + 3);
      *((_QWORD *)v42 + 3) = 0LL;
      CoTaskMemFree(0LL);
      v54 = v4;
      v33 = (*(__int64 (__fastcall **)(_QWORD))(***(_QWORD ***)&v44.Data1 + 128LL))(**(_QWORD **)&v44.Data1);
      if ( v42 )
      {
        SaDeviceParams::`scalar deleting destructor'(v42);
      }
      v42 = 0LL;
      if ( *(_QWORD *)&v44.Data1 )
      {
        std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
          *(__int64 **)&v44.Data1,
          *(__int64 **)v44.Data4);
        std::_Deallocate<16,0>(
          *(char **)&v44.Data1,
          (const struct std::nothrow_t *)((v45 - *(_QWORD *)&v44.Data1) & 0xFFFFFFFFFFFFFFF8uLL));
      }
LABEL_40:
      v13 = v43[0];
      if ( !v43[0] )
      {
        goto LABEL_45;
      }
      std::vector<Microsoft::WRL::ComPtr<ISaDeviceProxy>>::clear((__int64 **)&v50);
      v35 = CAudioResourceManager::SwitchStreamGroupsToNewSaDevice(
              v34,
              (struct EndpointCharacteristicsDescriptor *)v55,
              *((_QWORD *)a2 + 13),
              v14,
              v4,
              v33,
              v43);
      v11 = v35;
      if ( v35 >= 0 )
      {
        v9 = 1;
        v39 = 1;
        v13 = v43[0];
        goto LABEL_47;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2629LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)(unsigned int)v35);
      v13 = v43[0];
LABEL_46:
      v9 = v39;
LABEL_47:
      CoTaskMemFree(v4);
      CoTaskMemFree(v14);
      v4 = 0LL;
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
LABEL_49:
      if ( (_QWORD)v50 )
      {
        std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
          (__int64 *)v50,
          *((__int64 **)&v50 + 1));
        std::_Deallocate<16,0>((char *)v50, (const struct std::nothrow_t *)((v51 - v50) & 0xFFFFFFFFFFFFFFF8uLL));
      }
      if ( v11 < 0 || v10 )
      {
        v36 = a3;
        if ( a3 && !v40 )
        {
          v37 = std::wstring::c_str((__int64)a2 + 16);
          AudioPolicyManagerExtension_OnPostMatchFormatStateChange(v37, 0LL);
          v36 = a3;
        }
        if ( g_UseSoftwareLoopbackOnMatchFormat )
        {
          if ( v36 )
          {
            if ( v9 )
            {
              v38 = CAudioSessionManager::DisconnectAllStreamsOfType(*((_QWORD *)a2 + 12));
              if ( v38 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  2651LL,
                  (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
                  (const char *)(unsigned int)v38);
              }
            }
          }
        }
        if ( lpCriticalSection )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
        goto LABEL_63;
      }
    }
    if ( v42 )
    {
      SaDeviceParams::`scalar deleting destructor'(v42);
    }
LABEL_24:
    v16 = *(__int64 **)&v44.Data1;
LABEL_25:
    if ( v16 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(v16, *(__int64 **)v44.Data4);
      std::_Deallocate<16,0>(
        *(char **)&v44.Data1,
        (const struct std::nothrow_t *)((v45 - *(_QWORD *)&v44.Data1) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    goto LABEL_34;
  }
LABEL_63:
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v55);
}
