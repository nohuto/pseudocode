/*
 * XREFs of ?PersistVolumeState@CVolumeSoftware@@AEAAXXZ
 * Callers:
 *     ?ProviderFinalRelease@CVolumeSoftware@@UEAAXXZ
 *     std::_Func_impl_no_alloc__lambda_32c63f42a8a47fd484a232b52df8772e__void_::_Do_call
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDB@CVolumeUnit@@QEAAMXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_S
 *     WPP_SF_Sdg
 */

// Hidden C++ exception states: #wind=5
void __fastcall CVolumeSoftware::PersistVolumeState(CVolumeSoftware *this)
{
  unsigned int v2; // ebx
  struct IMMDeviceEnumeratorVtbl *lpVtbl; // rax
  int v4; // eax
  __int64 v5; // rax
  int v6; // eax
  CVolumeUnit *v7; // rax
  CVolumeUnit *v8; // rax
  double DB; // xmm2_8
  __int64 v10; // [rsp+20h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  __int64 *v14; // [rsp+88h] [rbp+38h] BYREF

  v2 = 0;
  if ( _InterlockedExchange((volatile __int32 *)this + 75, 0) )
  {
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        (__int64)&WPP_ae14f8769cc9386b95eddb3bc7f1f163_Traceguids,
        *((const wchar_t **)this + 7));
    }
    v14 = 0LL;
    lpVtbl = g_DeviceEnumerator->lpVtbl;
    v14 = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, _QWORD, __int64 **))lpVtbl->GetDevice)(
           g_DeviceEnumerator,
           *((_QWORD *)this + 7),
           &v14);
    if ( v4 >= 0 )
    {
      v13 = 0LL;
      v5 = *v14;
      v13 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v5 + 32))(v14, 1LL, &v13);
      if ( v6 >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        pvar.vt = 65;
        pvar.lVal = 4 * *((_DWORD *)this + 29);
        pvar.bstrblobVal.pData = (BYTE *)CoTaskMemAlloc(pvar.ulVal);
        if ( pvar.bstrblobVal.pData )
        {
          if ( *((_DWORD *)this + 29) )
          {
            do
            {
              v7 = (CVolumeUnit *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                                    (_QWORD *)this + 10,
                                    v2);
              *(float *)&pvar.bstrblobVal.pData[4 * v2] = CVolumeUnit::GetDB(v7);
              if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                v8 = (CVolumeUnit *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                                      (_QWORD *)this + 10,
                                      v2);
                DB = CVolumeUnit::GetDB(v8);
                LODWORD(v10) = v2;
                WPP_SF_Sdg(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x2Cu,
                  (__int64)&WPP_ae14f8769cc9386b95eddb3bc7f1f163_Traceguids,
                  *((const wchar_t **)this + 7),
                  v10,
                  DB,
                  *(_QWORD *)&pvar.vt);
              }
              ++v2;
            }
            while ( v2 < *((_DWORD *)this + 29) );
          }
          (*(void (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v13 + 48LL))(
            v13,
            &PKEY_APO_MasterVolumeLevel,
            &pvar);
        }
        PropVariantClear(&pvar);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1768LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
          (const char *)(unsigned int)v6);
      }
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v13);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1765LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
        (const char *)(unsigned int)v4);
    }
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v14);
  }
}
