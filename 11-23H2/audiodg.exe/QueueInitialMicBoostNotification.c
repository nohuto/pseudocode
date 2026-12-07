/*
 * XREFs of ?QueueInitialMicBoostNotification@@YAJAEAUAUDIO_MICROPHONE_BOOST_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 * Callers:
 *     ?RegisterAPONotifications@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObjectNotifications@@@Z
 * Callees:
 *     ??$com_copy_to_nothrow@UIMMDevice@@AEAPEAU1@@wil@@YAJAEAPEAUIMMDevice@@PEAPEAU1@@Z
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?QueueNotification@CAPOProcessingHostObject@@QEAAXAEAV?$shared_ptr@UAPO_NOTIFICATION@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetMicBoostPartAndInterfacesFromDevice@@YAJPEAUIMMDevice@@PEAPEAUIPart@@PEAPEAUIAudioVolumeLevel@@PEAPEAUIAudioMute@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     std::_Temporary_owner_del_APO_NOTIFICATION____lambda_25192a365a0d14fa66303e23120acf2e___::__Temporary_owner_del_APO_NOTIFICATION____lambda_25192a365a0d14fa66303e23120acf2e___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall QueueInitialMicBoostNotification(
        struct AUDIO_MICROPHONE_BOOST_APO_NOTIFICATION_DESCRIPTOR *a1,
        struct CAPOProcessingHostObject *a2)
{
  struct IAudioVolumeLevelVtbl *v4; // rsi
  struct IAudioVolumeLevel *v5; // r14
  unsigned int v6; // edi
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  struct IAudioVolumeLevel *v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  struct IAudioMute *v13; // rcx
  _QWORD v15[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-20h] BYREF
  char v17; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  struct IAudioMute *v19; // [rsp+A0h] [rbp+40h] BYREF
  struct IAudioVolumeLevel *v20; // [rsp+A8h] [rbp+48h] BYREF

  v4 = (struct IAudioVolumeLevelVtbl *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  LOBYTE(v19) = 0;
  v16[0] = v4;
  v16[1] = &v19;
  v5 = (struct IAudioVolumeLevel *)operator new(24LL);
  v20 = v5;
  *(_OWORD *)&v5->lpVtbl = 0LL;
  LODWORD(v5[1].lpVtbl) = 1;
  HIDWORD(v5[1].lpVtbl) = 1;
  v5->lpVtbl = (struct IAudioVolumeLevelVtbl *)off_1400A6880;
  v5[2].lpVtbl = v4;
  v15[0] = v4;
  v15[1] = v5;
  v17 = 0;
  std::_Temporary_owner_del_APO_NOTIFICATION____lambda_25192a365a0d14fa66303e23120acf2e___::__Temporary_owner_del_APO_NOTIFICATION____lambda_25192a365a0d14fa66303e23120acf2e___((__int64)v16);
  if ( v4 )
  {
    memset_0(v4, 0, sizeof(struct IAudioVolumeLevelVtbl));
    LODWORD(v4->QueryInterface) = 6;
    v9 = wil::com_copy_to_nothrow<IMMDevice,IMMDevice * &>((__int64 *)a1, &v4->AddRef);
    v6 = v9;
    if ( v9 < 0 )
    {
      v7 = (unsigned int)v9;
      v8 = 400LL;
      goto LABEL_5;
    }
    v19 = 0LL;
    v20 = 0LL;
    if ( (int)TryGetMicBoostPartAndInterfacesFromDevice(*(struct IMMDevice **)a1, 0LL, &v20, &v19) >= 0 )
    {
      LODWORD(v4->GetLevelRange) = 1;
      v10 = v20;
      v11 = ((__int64 (__fastcall *)(struct IAudioVolumeLevel *, _QWORD, char *))v20->lpVtbl->GetLevel)(
              v20,
              0LL,
              (char *)&v4->GetLevelRange + 4);
      v6 = v11;
      if ( v11 < 0 )
      {
        v12 = 406LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
          (const char *)(unsigned int)v11);
        wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v19);
        wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v20);
        goto LABEL_16;
      }
      v11 = ((__int64 (__fastcall *)(struct IAudioVolumeLevel *, _QWORD, HRESULT (__stdcall **)(IAudioVolumeLevel *, UINT, float *), __int64, HRESULT (__stdcall **)(IAudioVolumeLevel *, UINT, float, LPCGUID)))v10->lpVtbl->GetLevelRange)(
              v10,
              0LL,
              &v4->GetLevel,
              (__int64)&v4->GetLevel + 4,
              &v4->SetLevel);
      v6 = v11;
      if ( v11 < 0 )
      {
        v12 = 407LL;
        goto LABEL_9;
      }
      v13 = v19;
      if ( v19 )
      {
        HIDWORD(v4->SetLevel) = 1;
        v11 = ((__int64 (__fastcall *)(struct IAudioMute *, HRESULT (__stdcall **)(IAudioVolumeLevel *, float, LPCGUID)))v13->lpVtbl->GetMute)(
                v13,
                &v4->SetLevelUniform);
        v6 = v11;
        if ( v11 < 0 )
        {
          v12 = 411LL;
          goto LABEL_9;
        }
      }
    }
    CAPOProcessingHostObject::QueueNotification((__int64)a2, v15);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v19);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v20);
    v6 = 0;
    goto LABEL_16;
  }
  v6 = -2147024882;
  v7 = 2147942414LL;
  v8 = 395LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
    (const char *)v7);
LABEL_16:
  std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5);
  return v6;
}
