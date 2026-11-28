/*
 * XREFs of ?StartSwipe@TouchpadVolumeGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x1803DE2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetAudioEndpoint@TouchpadVolumeGestureHandler@@AEBAJPEAPEAUIAudioEndpointVolume@@@Z @ 0x1803DE074 (-GetAudioEndpoint@TouchpadVolumeGestureHandler@@AEBAJPEAPEAUIAudioEndpointVolume@@@Z.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::StartSwipe(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  char v6; // di
  int v8; // eax
  unsigned int v9; // esi
  int v11; // esi
  struct IAudioEndpointVolume *v12; // rcx
  int AudioEndpoint; // eax
  unsigned int v14; // ebx
  _DWORD v15[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v17; // [rsp+50h] [rbp+8h] BYREF

  v5 = a5;
  v6 = 1;
  *(_BYTE *)(a1 + 48) = ((HIDWORD(a5) - 1) & 0xFFFFFFFD) == 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 32) + 24LL))(
         *(_QWORD *)(a1 + 32),
         v5,
         &v17);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( v17 == 3 )
    {
      *(_BYTE *)(a1 + 56) = 0;
    }
    else if ( v17 == 0xFFFF )
    {
      v11 = HIDWORD(a5);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 32) + 48LL))(
        *(_QWORD *)(a1 + 32),
        v5,
        HIDWORD(a5),
        v15);
      if ( (v15[0] != 16 || v11 != 4 && v11 != 1) && (v15[0] != 17 || (unsigned int)(v11 - 2) > 1) )
        v6 = 0;
      *(_BYTE *)(a1 + 56) = v6;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(a1 + 24));
    AudioEndpoint = TouchpadVolumeGestureHandler::GetAudioEndpoint(v12, (struct IAudioEndpointVolume **)(a1 + 24));
    v14 = AudioEndpoint;
    if ( AudioEndpoint >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB0,
        (int)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
        (const char *)(unsigned int)AudioEndpoint);
      return v14;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9D,
      (int)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
}
