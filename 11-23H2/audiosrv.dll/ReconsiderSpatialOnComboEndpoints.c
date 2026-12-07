/*
 * XREFs of ReconsiderSpatialOnComboEndpoints
 * Callers:
 *     ?OnPropertyChange@SpatialPolicy@@SAJPEBU_tlgProvider_t@@PEAUIMMDevice@@AEBU_tagpropertykey@@@Z
 *     std::_Func_impl_no_alloc__lambda_ab2348b23fbd360fe8da18a3127aa624__void_::_Do_call
 * Callees:
 *     ??$copy_to@UIMMDevice@@@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIMMDevice@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     DisableSpatialOnInternalSpeakers
 *     EnableSpatialOnSpeakerEndpoint
 *     SearchForHeadphones
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ReconsiderSpatialOnComboEndpoints(_DWORD *a1, int a2, __int64 a3)
{
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  __int64 v10; // rdx
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  int v12[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  char v15; // [rsp+88h] [rbp+38h] BYREF

  v13[0] = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, _QWORD, __int64, __int64 *))g_DeviceEnumerator->lpVtbl->EnumAudioEndpoints)(
         g_DeviceEnumerator,
         0LL,
         15LL,
         v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      262LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\spatialpolicy.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_9;
  }
  if ( a2 == 3 )
  {
    DisableSpatialOnInternalSpeakers(a1, v13[0]);
    goto LABEL_8;
  }
  *(_QWORD *)v12 = 0LL;
  v7 = (*(__int64 (__fastcall **)(PVOID, __int64, __int64))(*(_QWORD *)g_pEndpointCharacteristicsCache + 24LL))(
         g_pEndpointCharacteristicsCache,
         a3,
         1LL);
  if ( v7 < 0 )
  {
LABEL_14:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v12);
    goto LABEL_9;
  }
  v11 = 0LL;
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::copy_to<IMMDevice>((__int64 *)(*(_QWORD *)v12 + 40LL), &v11);
  v8 = SearchForHeadphones(v13[0], &v15);
  v7 = v8;
  if ( v8 < 0 )
  {
    v10 = 281LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\spatialpolicy.cpp",
      (const char *)(unsigned int)v8);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v11);
    goto LABEL_14;
  }
  if ( v15 )
  {
    v8 = EnableSpatialOnSpeakerEndpoint(a1, v11, (__int64)L"HP", 0);
    v7 = v8;
    if ( v8 >= 0 )
    {
      goto LABEL_7;
    }
    v10 = 285LL;
    goto LABEL_13;
  }
  v8 = EnableSpatialOnSpeakerEndpoint(a1, v11, (__int64)L"No-HP", 1u);
  v7 = v8;
  if ( v8 < 0 )
  {
    v10 = 290LL;
    goto LABEL_13;
  }
LABEL_7:
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v11);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v12);
LABEL_8:
  v7 = 0;
LABEL_9:
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(v13);
  return (unsigned int)v7;
}
