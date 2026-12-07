/*
 * XREFs of ?GetChannelsPeakValues@CAudioSession@@UEAAJIPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CHeapPtr@MVCCRTAllocator@ATL@@@ATL@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1255901499@@@details@wil@@QEAA_NXZ
 *     ?Allocate@?$CHeapPtr@MVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetChannelPeakValues@CAudioStream@@QEAAJIPEAM@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     WPP_SF_dd
 *     WPP_SF_S
 */

__int64 __fastcall CAudioSession::GetChannelsPeakValues(CAudioStream ***this, unsigned int a2, float *a3)
{
  __int64 v4; // r15
  int v6; // edi
  _RTL_CRITICAL_SECTION *v8; // rbx
  CAudioStream **v9; // rsi
  CAudioStream **v10; // r14
  CAudioStream *v11; // rax
  float *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // r9
  unsigned int v16; // ecx
  float *v17; // rax
  __int64 v18; // rdx
  signed __int64 v19; // rbx
  float v20; // xmm0_4
  float *v21; // rax
  signed __int64 v22; // rbx
  __int64 v23; // rdx
  float v24; // xmm0_4
  _RTL_CRITICAL_SECTION *v25[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v26; // [rsp+80h] [rbp+40h] BYREF
  float *v27; // [rsp+88h] [rbp+48h] BYREF

  v26 = 0;
  v4 = a2;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids, 0LL);
  }
  if ( a3 )
  {
    if ( (_DWORD)v4 )
    {
      memset_0(a3, 0, 4 * v4);
    }
    v6 = ((__int64 (__fastcall *)(CAudioStream ***, unsigned int *))(*this)[44])(this, &v26);
    if ( v6 >= 0 )
    {
      if ( (_DWORD)v4 == v26 )
      {
        v8 = (_RTL_CRITICAL_SECTION *)(this + 8);
        EnterCriticalSection((LPCRITICAL_SECTION)(this + 8));
        v9 = this[14];
        v10 = this[15];
        v25[0] = v8;
        if ( v9 == v10 )
        {
LABEL_37:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v25);
          return (unsigned int)v6;
        }
        v6 = 0;
        while ( 1 )
        {
          v11 = *v9;
          v27 = 0LL;
          v26 = *((_DWORD *)v11 + 25);
          ATL::CHeapPtr<float,ATL::CCRTAllocator>::Allocate(&v27, v26);
          v12 = v27;
          if ( !v27 )
          {
            break;
          }
          if ( (int)CAudioStream::GetChannelPeakValues(*v9, v26, v27) >= 0 )
          {
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1255901499>::__private_IsEnabled(
                   `wil::Feature<__WilFeatureTraits_Feature_1255901499>::GetImpl'::`2'::impl,
                   v13,
                   v14,
                   v15) )
            {
              v16 = v4;
              if ( v26 < (unsigned int)v4 )
              {
                v16 = v26;
              }
              if ( v16 )
              {
                v17 = a3;
                v18 = v16;
                v19 = (char *)v12 - (char *)a3;
                do
                {
                  v20 = *(float *)((char *)v17 + v19);
                  if ( v20 > *v17 )
                  {
                    *v17 = v20;
                  }
                  ++v17;
                  --v18;
                }
                while ( v18 );
              }
            }
            else if ( v26 )
            {
              v21 = a3;
              v22 = (char *)v12 - (char *)a3;
              v23 = v26;
              do
              {
                v24 = *(float *)((char *)v21 + v22);
                if ( v24 > *v21 )
                {
                  *v21 = v24;
                }
                ++v21;
                --v23;
              }
              while ( v23 );
            }
          }
          ATL::CHeapPtr<float,ATL::CCRTAllocator>::~CHeapPtr<float,ATL::CCRTAllocator>((void **)&v27);
          if ( ++v9 == v10 )
          {
            goto LABEL_37;
          }
        }
        v6 = -2147024882;
        ATL::CHeapPtr<float,ATL::CCRTAllocator>::~CHeapPtr<float,ATL::CCRTAllocator>((void **)&v27);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v25);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Fu,
            (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
            v4,
            v26);
        }
        v6 = -2147024809;
      }
    }
  }
  else
  {
    v6 = -2147467261;
  }
  AudSrvTraceLoggingErrorHelper("CAudioSession::GetChannelsPeakValues", 1442, v6);
  return (unsigned int)v6;
}
