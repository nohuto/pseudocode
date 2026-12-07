/*
 * XREFs of ?RegisterAudioStateMonitor@AudioStateMonitorManager@@QEAAJPEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBGPEA_K@Z
 * Callers:
 *     ?RegisterAudioStateMonitor@CProcess@@UEAAJPEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBGPEA_K@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$emplace@AEA_KPEAUAudioStateMonitor@@@?$_Hash@V?$_Umap_traits@_KV?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KV?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@@std@@@std@@@std@@@std@@_N@1@AEA_K$$QEAPEAUAudioStateMonitor@@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@_KV?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KV?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@@std@@@std@@@std@@@1@AEB_K@Z
 *     ??$Generate@_K@RandomExGenerator@wil@@QEAAJPEA_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1AudioStateMonitor@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2591755579@@@details@wil@@QEAA_NXZ
 *     ?DeriveAudioServerStreamCategory@@YAJW4_AUDIO_STREAM_CATEGORY@@KPEAK@Z
 *     ?GetSoundLevelForExtendedAudioCategory@AudioStateMonitorManager@@AEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAW4AUDIO_DIRECTION@@PEAKPEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AudioStateMonitorManager::RegisterAudioStateMonitor(
        ULONG *this,
        enum AUDIO_DIRECTION *a2,
        enum _AUDIO_STREAM_CATEGORY *a3,
        const unsigned __int16 *a4,
        unsigned __int64 *a5)
{
  _RTL_CRITICAL_SECTION *v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rdi
  _DWORD *v12; // rax
  void *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // r9
  __int64 v21; // rdx
  unsigned int *v22; // r8
  int v23; // eax
  __int64 v24; // r8
  void *v25; // rcx
  int SoundLevelForExtendedAudioCategory; // ebx
  _DWORD *v27; // rax
  void *v28; // rcx
  int v29; // eax
  float *v30; // rbx
  __int64 v32; // [rsp+20h] [rbp-40h]
  _RTL_CRITICAL_SECTION *v33; // [rsp+30h] [rbp-30h] BYREF
  __int64 v34; // [rsp+38h] [rbp-28h]
  __int64 v35; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v36[24]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned __int64 v38; // [rsp+90h] [rbp+30h] BYREF

  v9 = (_RTL_CRITICAL_SECTION *)(this + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 4));
  v33 = v9;
  v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (__int64)v10;
  if ( v10 )
  {
    *v10 = 0LL;
    v10[1] = 0LL;
    v10[2] = 0LL;
    v10[3] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  v34 = v11;
  if ( !v11 )
  {
    v19 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      80LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\audiostatemonitormanager\\audiostatemonitormanager.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_43;
  }
  if ( a2 )
  {
    v12 = operator new(4uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      *v12 = *(_DWORD *)a2;
    }
    else
    {
      v12 = 0LL;
    }
    v13 = *(void **)v11;
    *(_QWORD *)v11 = v12;
    if ( v13 )
    {
      operator delete(v13, (const struct std::nothrow_t *)4);
    }
    if ( !*(_QWORD *)v11 )
    {
      v14 = 84LL;
LABEL_40:
      v19 = -2147024882;
      v20 = 2147942414LL;
      goto LABEL_41;
    }
  }
  if ( a4 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)(v11 + 16),
      0LL);
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( a4[v17] );
    v18 = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, a4, v17, v32, (char **)(v11 + 16));
    v19 = v18;
    if ( v18 < 0 )
    {
      v20 = (unsigned int)v18;
      v14 = 89LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\audiostatemonitormanager\\audiostatemonitormanager.cpp",
        (const char *)v20);
      AudioStateMonitor::~AudioStateMonitor((AudioStateMonitor *)v11);
      operator delete((void *)v11, (const struct std::nothrow_t *)0x20);
LABEL_43:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v33);
      return v19;
    }
  }
  if ( a3 )
  {
    v22 = (unsigned int *)operator new(4uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v22 )
    {
      v14 = 96LL;
      goto LABEL_40;
    }
    *v22 = 0;
    v23 = DeriveAudioServerStreamCategory(*a3, v21, v22);
    v19 = v23;
    if ( v23 < 0 )
    {
      v20 = (unsigned int)v23;
      v14 = 97LL;
      goto LABEL_41;
    }
    v25 = *(void **)(v11 + 8);
    *(_QWORD *)(v11 + 8) = v24;
    if ( v25 )
    {
      operator delete(v25, (const struct std::nothrow_t *)4);
    }
  }
  SoundLevelForExtendedAudioCategory = AudioStateMonitorManager::GetSoundLevelForExtendedAudioCategory(
                                         (__int64)this,
                                         a2,
                                         *(int **)(v11 + 8),
                                         a4);
  v27 = operator new(4uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v27 )
  {
    *v27 = SoundLevelForExtendedAudioCategory;
  }
  else
  {
    v27 = 0LL;
  }
  v28 = *(void **)(v11 + 24);
  *(_QWORD *)(v11 + 24) = v27;
  if ( v28 )
  {
    operator delete(v28, (const struct std::nothrow_t *)4);
  }
  if ( !*(_QWORD *)(v11 + 24) )
  {
    v14 = 104LL;
    goto LABEL_40;
  }
  v38 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2591755579>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2591755579>::GetImpl'::`2'::impl) )
  {
    while ( 1 )
    {
      v29 = wil::RandomExGenerator::Generate<unsigned __int64>(this + 30, &v38);
      v19 = v29;
      if ( v29 < 0 )
      {
        break;
      }
      if ( v38 )
      {
        v30 = (float *)(this + 14);
        if ( *std::_Hash<std::_Umap_traits<unsigned __int64,wistd::unique_ptr<AudioStateMonitor,wistd::default_delete<AudioStateMonitor>>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,wistd::unique_ptr<AudioStateMonitor,wistd::default_delete<AudioStateMonitor>>>>,0>>::find<void>(
                (_QWORD *)this + 7,
                &v35,
                &v38) == *((_QWORD *)this + 8) )
        {
          goto LABEL_38;
        }
      }
    }
    v20 = (unsigned int)v29;
    v14 = 112LL;
    goto LABEL_41;
  }
  v38 = v11;
  v30 = (float *)(this + 14);
LABEL_38:
  v34 = 0LL;
  v35 = v11;
  std::_Hash<std::_Umap_traits<unsigned __int64,wistd::unique_ptr<AudioStateMonitor,wistd::default_delete<AudioStateMonitor>>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,wistd::unique_ptr<AudioStateMonitor,wistd::default_delete<AudioStateMonitor>>>>,0>>::emplace<unsigned __int64 &,AudioStateMonitor *>(
    v30,
    (__int64)v36,
    &v38,
    &v35);
  *a5 = v38;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v33);
  return 0LL;
}
