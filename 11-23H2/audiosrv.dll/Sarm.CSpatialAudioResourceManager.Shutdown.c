/*
 * XREFs of ?Shutdown@CSpatialAudioResourceManager@Sarm@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetNextValue@?$CAtlMap@PEAUIAudioStreamInfo@@VCStreamResource@Sarm@@V?$CElementTraits@PEAUIAudioStreamInfo@@@ATL@@V?$CElementTraits@VCStreamResource@Sarm@@@5@@ATL@@QEAAAEAVCStreamResource@Sarm@@AEAPEAU__POSITION@@@Z
 *     ?GetNextValue@?$CAtlMap@PEAUISaDeviceProxy@@VCEndpointResourcePool@Sarm@@V?$CElementTraits@PEAUISaDeviceProxy@@@ATL@@V?$CElementTraits@VCEndpointResourcePool@Sarm@@@5@@ATL@@QEAAAEAVCEndpointResourcePool@Sarm@@AEAPEAU__POSITION@@@Z
 *     ?RemoveAtPos@?$CAtlMap@PEAUISaDeviceProxy@@VCEndpointResourcePool@Sarm@@V?$CElementTraits@PEAUISaDeviceProxy@@@ATL@@V?$CElementTraits@VCEndpointResourcePool@Sarm@@@5@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?RemoveStream@CSpatialAudioResourceManager@Sarm@@AEAAXPEAVCStreamResource@2@@Z
 *     ?reset@?$com_ptr_t@VCExclusiveModeListener@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Shutdown@CWorkFifo@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall Sarm::CSpatialAudioResourceManager::Shutdown(Sarm::CSpatialAudioResourceManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  volatile int *v3; // rdx
  void *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *v10; // rdi
  struct Sarm::CStreamResource *NextValue; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v18; // rdi
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdx
  std::_Ref_count_base *v24; // rcx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  wil::com_ptr_t<CExclusiveModeListener,wil::err_returncode_policy>::reset((__int64 *)this + 72, v3);
  CWorkFifo::Shutdown((Sarm::CSpatialAudioResourceManager *)((char *)this + 344), v4);
  v7 = (__int64 *)((char *)this + 232);
  if ( *((_QWORD *)this + 30) && (v8 = 0LL, *((_DWORD *)this + 62)) )
  {
    v5 = *v7;
    while ( 1 )
    {
      v9 = *(_QWORD *)(v5 + 8 * v8);
      if ( v9 )
      {
        break;
      }
      v8 = (unsigned int)(v8 + 1);
      if ( (unsigned int)v8 >= *((_DWORD *)this + 62) )
      {
        goto LABEL_6;
      }
    }
  }
  else
  {
LABEL_6:
    v9 = 0LL;
  }
  v10 = (__int64 *)((char *)this + 304);
  *((_QWORD *)this + 38) = v9;
  NextValue = 0LL;
  if ( v9 )
  {
    NextValue = (struct Sarm::CStreamResource *)ATL::CAtlMap<IAudioStreamInfo *,Sarm::CStreamResource,ATL::CElementTraits<IAudioStreamInfo *>,ATL::CElementTraits<Sarm::CStreamResource>>::GetNextValue(
                                                  (__int64)this + 232,
                                                  (__int64 *)this + 38);
  }
  while ( NextValue )
  {
    Sarm::CSpatialAudioResourceManager::RemoveStream(this, NextValue, v5, v6);
    if ( *((_QWORD *)this + 30) && (v12 = 0LL, *((_DWORD *)this + 62)) )
    {
      while ( 1 )
      {
        v5 = *(_QWORD *)(*v7 + 8 * v12);
        if ( v5 )
        {
          break;
        }
        v12 = (unsigned int)(v12 + 1);
        if ( (unsigned int)v12 >= *((_DWORD *)this + 62) )
        {
          goto LABEL_13;
        }
      }
    }
    else
    {
LABEL_13:
      v5 = 0LL;
    }
    *v10 = v5;
    NextValue = 0LL;
    if ( v5 )
    {
      v13 = *(_QWORD *)(v5 + 104);
      if ( !v13 )
      {
        LODWORD(v14) = *(_DWORD *)(v5 + 112) % *((_DWORD *)this + 62);
        do
        {
          v14 = (unsigned int)(v14 + 1);
          v13 = 0LL;
          if ( (unsigned int)v14 >= *((_DWORD *)this + 62) )
          {
            break;
          }
          v13 = *(_QWORD *)(*v7 + 8 * v14);
        }
        while ( !v13 );
      }
      *v10 = v13;
      NextValue = (struct Sarm::CStreamResource *)(v5 + 8);
    }
  }
  v15 = (_QWORD *)((char *)this + 152);
  if ( *((_QWORD *)this + 20) && (v16 = 0LL, *((_DWORD *)this + 42)) )
  {
    while ( 1 )
    {
      v17 = *(_QWORD *)(*v15 + 8 * v16);
      if ( v17 )
      {
        break;
      }
      v16 = (unsigned int)(v16 + 1);
      if ( (unsigned int)v16 >= *((_DWORD *)this + 42) )
      {
        goto LABEL_25;
      }
    }
  }
  else
  {
LABEL_25:
    v17 = 0LL;
  }
  v18 = (_QWORD *)((char *)this + 224);
  *((_QWORD *)this + 28) = v17;
  v19 = 0LL;
  if ( v17 )
  {
    v19 = (__int64 *)ATL::CAtlMap<ISaDeviceProxy *,Sarm::CEndpointResourcePool,ATL::CElementTraits<ISaDeviceProxy *>,ATL::CElementTraits<Sarm::CEndpointResourcePool>>::GetNextValue(
                       (__int64)this + 152,
                       (__int64 *)this + 28);
  }
  while ( v19 )
  {
    if ( *v19 )
    {
      ATL::CAtlMap<ISaDeviceProxy *,Sarm::CEndpointResourcePool,ATL::CElementTraits<ISaDeviceProxy *>,ATL::CElementTraits<Sarm::CEndpointResourcePool>>::RemoveAtPos(
        (__int64)this + 152,
        *v19);
    }
    if ( *((_QWORD *)this + 20) && (v20 = 0LL, *((_DWORD *)this + 42)) )
    {
      while ( 1 )
      {
        v21 = *(_QWORD *)(*v15 + 8 * v20);
        if ( v21 )
        {
          break;
        }
        v20 = (unsigned int)(v20 + 1);
        if ( (unsigned int)v20 >= *((_DWORD *)this + 42) )
        {
          goto LABEL_34;
        }
      }
    }
    else
    {
LABEL_34:
      v21 = 0LL;
    }
    *v18 = v21;
    v19 = 0LL;
    if ( v21 )
    {
      v22 = *(_QWORD *)(v21 + 40);
      if ( !v22 )
      {
        LODWORD(v23) = *(_DWORD *)(v21 + 48) % *((_DWORD *)this + 42);
        do
        {
          v23 = (unsigned int)(v23 + 1);
          v22 = 0LL;
          if ( (unsigned int)v23 >= *((_DWORD *)this + 42) )
          {
            break;
          }
          v22 = *(_QWORD *)(*v15 + 8 * v23);
        }
        while ( !v22 );
      }
      *v18 = v22;
      v19 = (__int64 *)(v21 + 8);
    }
  }
  Sarm::CEndpointResourcePool::s_sharedPool = 0LL;
  v24 = qword_1801CFF58;
  qword_1801CFF58 = 0LL;
  if ( v24 )
  {
    std::_Ref_count_base::_Decref(v24);
  }
  *((_BYTE *)this + 144) = 0;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
