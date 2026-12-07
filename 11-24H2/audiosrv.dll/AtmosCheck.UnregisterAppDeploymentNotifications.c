/*
 * XREFs of ?UnregisterAppDeploymentNotifications@AtmosCheck@@AEAAJXZ
 * Callers:
 *     ?Uninitialize@AtmosCheck@@QEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AtmosCheckCallbackUnloadCrash@@@details@wil@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?Trace@AtmosCheck@@AEAAXPEBDJ@Z
 *     ?UnregisterAppDeploymentNotifications_Old@AtmosCheck@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AtmosCheck::UnregisterAppDeploymentNotifications(AtmosCheck *this)
{
  int v3; // esi
  __int64 v4; // rcx
  AtmosCheck *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rcx

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AtmosCheckCallbackUnloadCrash>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_AtmosCheckCallbackUnloadCrash>::GetImpl'::`2'::impl) )
  {
    return AtmosCheck::UnregisterAppDeploymentNotifications_Old(this);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v3 = 0;
  if ( *((_QWORD *)this + 18) )
  {
    v4 = *((_QWORD *)this + 6);
    if ( v4 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL))(v4);
      if ( v3 < 0 )
      {
        goto LABEL_16;
      }
      *((_QWORD *)this + 18) = 0LL;
      CoDisconnectObject(*((LPUNKNOWN *)this + 21), 0);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 21);
    }
  }
  if ( *((_QWORD *)this + 19) )
  {
    v7 = *((_QWORD *)this + 6);
    if ( v7 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 104LL))(v7);
      if ( v3 < 0 )
      {
        goto LABEL_16;
      }
      *((_QWORD *)this + 19) = 0LL;
      CoDisconnectObject(*((LPUNKNOWN *)this + 22), 0);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 22);
    }
  }
  if ( !*((_QWORD *)this + 20) )
  {
    goto LABEL_15;
  }
  v8 = *((_QWORD *)this + 6);
  if ( !v8 )
  {
    goto LABEL_15;
  }
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 88LL))(v8);
  if ( v3 >= 0 )
  {
    *((_QWORD *)this + 20) = 0LL;
    CoDisconnectObject(*((LPUNKNOWN *)this + 23), 0);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 23);
LABEL_15:
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 6);
  }
LABEL_16:
  AtmosCheck::Trace(v5, "UnregAppDepNotification result", (unsigned int)v3, v6);
  if ( this != (AtmosCheck *)-56LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  }
  return (unsigned int)v3;
}
