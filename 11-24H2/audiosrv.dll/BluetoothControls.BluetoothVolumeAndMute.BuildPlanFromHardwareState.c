/*
 * XREFs of ?BuildPlanFromHardwareState@BluetoothVolumeAndMute@BluetoothControls@@AEAAJAEAUUpdatePlan@12@@Z
 * Callers:
 *     ?DrainPendingRequests@BluetoothVolumeAndMute@BluetoothControls@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61512500@@@details@wil@@QEAA_NXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetTargetedMuteControl@BluetoothVolumeAndMute@BluetoothControls@@QEAAJAEAV?$com_ptr_t@VIMuteControlHandler@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?TryGetTargetedVolumeControl@BluetoothVolumeAndMute@BluetoothControls@@QEAAJAEAV?$com_ptr_t@VIVolumeControlHandler@@Uerr_exception_policy@wil@@@wil@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BluetoothControls::BluetoothVolumeAndMute::BuildPlanFromHardwareState(
        RTL_SRWLOCK *this,
        struct BluetoothControls::BluetoothVolumeAndMute::UpdatePlan *a2)
{
  int TargetedMuteControl; // eax
  unsigned int v5; // ebx
  int TargetedVolumeControl; // eax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rbx
  float v10; // xmm0_4
  int v11; // eax
  float v12; // xmm6_4
  float v13; // xmm0_4
  bool v14; // zf
  struct AudioSrvTelemetryProvider *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  _BYTE v19[20]; // [rsp+48h] [rbp-39h]
  _BYTE v20[20]; // [rsp+48h] [rbp-39h]
  _BYTE v21[20]; // [rsp+48h] [rbp-39h]
  __int64 v22; // [rsp+60h] [rbp-21h] BYREF
  unsigned __int64 v23; // [rsp+68h] [rbp-19h] BYREF
  unsigned int v24; // [rsp+70h] [rbp-11h] BYREF
  __int64 v25; // [rsp+78h] [rbp-9h] BYREF
  const WCHAR *v26; // [rsp+80h] [rbp-1h] BYREF
  __int64 v27; // [rsp+88h] [rbp+7h] BYREF
  RTL_SRWLOCK *v28; // [rsp+90h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  float v30; // [rsp+F8h] [rbp+77h] BYREF
  unsigned int v31; // [rsp+100h] [rbp+7Fh] BYREF

  v25 = 0LL;
  TargetedMuteControl = BluetoothControls::BluetoothVolumeAndMute::TryGetTargetedMuteControl((__int64)this, &v25);
  v5 = TargetedMuteControl;
  if ( TargetedMuteControl >= 0 )
  {
    v22 = 0LL;
    TargetedVolumeControl = BluetoothControls::BluetoothVolumeAndMute::TryGetTargetedVolumeControl((__int64)this, &v22);
    v5 = TargetedVolumeControl;
    if ( TargetedVolumeControl < 0 )
    {
      v7 = 1694LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)TargetedVolumeControl);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v22);
      goto LABEL_45;
    }
    v31 = 0;
    v8 = v25;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 48LL))(v25);
    TargetedVolumeControl = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 96LL))(v8, &v31);
    v5 = TargetedVolumeControl;
    if ( TargetedVolumeControl < 0 )
    {
      v7 = 1698LL;
      goto LABEL_5;
    }
    v9 = v22;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 88LL))(v22);
    v30 = 0.0;
    TargetedVolumeControl = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v9 + 136LL))(v9, &v30);
    v5 = TargetedVolumeControl;
    if ( TargetedVolumeControl < 0 )
    {
      v7 = 1702LL;
      goto LABEL_5;
    }
    LODWORD(v10) = COERCE_UNSIGNED_INT(v30 - 0.0) & _xmm;
    v23 = __PAIR64__(v31, LODWORD(v30));
    *((_QWORD *)a2 + 6) = __PAIR64__(v31, LODWORD(v30));
    if ( !*((_BYTE *)a2 + 56) )
    {
      *((_BYTE *)a2 + 56) = 1;
    }
    AcquireSRWLockExclusive(this + 21);
    v28 = this + 21;
    v11 = 0;
    if ( BYTE1(this[24].Ptr) )
    {
      if ( LOBYTE(this[24].Ptr) )
      {
        if ( !v31 )
        {
          v11 = 2;
        }
      }
      else
      {
        v11 = v31 != 0;
      }
    }
    if ( v10 >= 0.001 )
    {
      v12 = 0.0;
    }
    else
    {
      v12 = FLOAT_1_0;
    }
    if ( BYTE4(this[23].Ptr) )
    {
      v12 = *(float *)&this[23].Ptr;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v12 - 0.0) & _xmm) < 0.001 )
    {
      if ( v10 >= 0.001 )
      {
        v13 = v30;
        goto LABEL_34;
      }
    }
    else if ( v10 < 0.001 )
    {
LABEL_25:
      *(_DWORD *)v19 = 0;
      *(struct _GUID *)&v19[4] = stru_18018EC48;
      *(_OWORD *)a2 = *(_OWORD *)v19;
      *((_DWORD *)a2 + 4) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)stru_18018EC48, 12));
      if ( !*((_BYTE *)a2 + 20) )
      {
        *((_BYTE *)a2 + 20) = 1;
      }
      *(_DWORD *)v20 = 1;
LABEL_37:
      *(struct _GUID *)&v20[4] = stru_18018EC48;
      *(_OWORD *)((char *)a2 + 24) = *(_OWORD *)v20;
      *((_DWORD *)a2 + 10) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)stru_18018EC48, 12));
      if ( !*((_BYTE *)a2 + 44) )
      {
        *((_BYTE *)a2 + 44) = 1;
      }
LABEL_44:
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v28);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v22);
      v5 = 0;
      goto LABEL_45;
    }
    if ( v11 == 1 )
    {
      goto LABEL_25;
    }
    if ( v11 != 2 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61512500>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61512500>::GetImpl'::`2'::impl) )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v12 - v30) & _xmm) < 0.001 )
        {
          v15 = AudioSrvTelemetryProvider::Instance();
          if ( **((_DWORD **)v15 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v15 + 1), 0x400000000002LL) )
          {
            v24 = v31;
            *(float *)&v23 = v30;
            v26 = (const WCHAR *)std::wstring::c_str((__int64)&this[6]);
            v27 = 33556480LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v16,
              byte_1801A4393,
              v16,
              v17,
              (__int64)&v27,
              &v26,
              (__int64)&v23,
              (__int64)&v24);
          }
        }
      }
      goto LABEL_44;
    }
    if ( BYTE4(this[22].Ptr) )
    {
      v13 = *(float *)&this[22].Ptr;
    }
    else
    {
      v13 = FLOAT_0_07;
    }
LABEL_34:
    *(float *)v21 = v13;
    *(struct _GUID *)&v21[4] = stru_18018EC48;
    *(_OWORD *)a2 = *(_OWORD *)v21;
    v14 = *((_BYTE *)a2 + 20) == 0;
    *((_DWORD *)a2 + 4) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)stru_18018EC48, 12));
    if ( v14 )
    {
      *((_BYTE *)a2 + 20) = 1;
    }
    *(_DWORD *)v20 = 0;
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1691LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
    (const char *)(unsigned int)TargetedMuteControl);
LABEL_45:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v25);
  return v5;
}
