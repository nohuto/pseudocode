/*
 * XREFs of ?Invoke@TouchpadVolumeAction@@UEAAJXZ @ 0x1803DF110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetAudioEndpoint@TouchpadVolumeAction@@AEAAJPEAPEAUIAudioEndpointVolume@@@Z @ 0x1803DEF68 (-GetAudioEndpoint@TouchpadVolumeAction@@AEAAJPEAPEAUIAudioEndpointVolume@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadVolumeAction::Invoke(TouchpadVolumeAction *this)
{
  struct IAudioEndpointVolume *v2; // rcx
  int AudioEndpoint; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF
  struct IAudioEndpointVolume *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v9);
  AudioEndpoint = TouchpadVolumeAction::GetAudioEndpoint(v2, &v9);
  v4 = AudioEndpoint;
  if ( AudioEndpoint >= 0 )
  {
    if ( *((_DWORD *)this + 4) == 1 )
    {
      AudioEndpoint = ((__int64 (__fastcall *)(struct IAudioEndpointVolume *, int *))v9->lpVtbl->GetMute)(v9, &v8);
      v4 = AudioEndpoint;
      if ( AudioEndpoint < 0 )
      {
        v5 = 47LL;
        goto LABEL_10;
      }
      AudioEndpoint = ((__int64 (__fastcall *)(struct IAudioEndpointVolume *, bool, _QWORD))v9->lpVtbl->SetMute)(
                        v9,
                        v8 == 0,
                        0LL);
      v4 = AudioEndpoint;
      if ( AudioEndpoint < 0 )
      {
        v5 = 48LL;
        goto LABEL_10;
      }
      AudioEndpoint = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 3) + 24LL))(
                        *((_QWORD *)this + 3),
                        0LL,
                        8LL);
      v4 = AudioEndpoint;
      if ( AudioEndpoint < 0 )
      {
        v5 = 49LL;
        goto LABEL_10;
      }
    }
    v4 = 0;
    goto LABEL_12;
  }
  v5 = 40LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumeaction.cpp",
    (const char *)(unsigned int)AudioEndpoint);
LABEL_12:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v9);
  return v4;
}
