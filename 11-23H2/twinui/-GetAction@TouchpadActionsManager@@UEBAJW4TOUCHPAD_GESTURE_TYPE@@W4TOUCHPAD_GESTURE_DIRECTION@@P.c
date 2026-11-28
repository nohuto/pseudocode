/*
 * XREFs of ?GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadAction@@@Z @ 0x1803DBEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     _lambda_be701668b43b3a558fdda419540f74b8_::operator() @ 0x1803DBE70 (_lambda_be701668b43b3a558fdda419540f74b8_--operator().c)
 *     ?TouchpadMediaAction_CreateInstance@@YAJW4MediaPlaybackCommands@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DD1DC (-TouchpadMediaAction_CreateInstance@@YAJW4MediaPlaybackCommands@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DD680 (-TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchpadActionsManager::GetAction(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v5; // esi
  unsigned int v6; // r14d
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, GUID *, GUID *, __int64 **); // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 *v21; // [rsp+30h] [rbp-10h] BYREF
  __int64 v22; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned __int16 v24; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int16 v25; // [rsp+72h] [rbp+32h]
  int v26; // [rsp+88h] [rbp+48h] BYREF

  v5 = a3;
  v6 = a2;
  *a4 = 0LL;
  v22 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)(a1 + 24) + 48LL))(
         *(_QWORD *)(a1 + 24),
         a2,
         a3,
         &v26);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 37LL;
LABEL_50:
    v17 = (unsigned int)v8;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
      (const char *)v17);
    goto LABEL_55;
  }
  v21 = &v22;
  if ( v26 > 0xFFFF )
  {
LABEL_38:
    if ( v22 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
      *a4 = v22;
      v9 = 0;
      goto LABEL_55;
    }
    v9 = -2147024809;
    v17 = 2147942487LL;
    v10 = 123LL;
    goto LABEL_51;
  }
  if ( v26 == 0xFFFF )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int16 *))(**(_QWORD **)(a1 + 24) + 56LL))(
           *(_QWORD *)(a1 + 24),
           v6,
           v5,
           &v24);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 49LL;
      goto LABEL_50;
    }
    v8 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v21, v24, v25);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 51LL;
      goto LABEL_50;
    }
    goto LABEL_38;
  }
  if ( v26 <= 11 )
  {
    switch ( v26 )
    {
      case 11:
        v8 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v21, 4u, 0x26u);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 86LL;
          goto LABEL_50;
        }
        break;
      case 5:
        v8 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v21, 4u, 0x24u);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 56LL;
          goto LABEL_50;
        }
        break;
      case 6:
        v8 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v21, 5u, 0x44u);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 61LL;
          goto LABEL_50;
        }
        break;
      case 7:
        v8 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v21, 5u, 0x73u);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 66LL;
          goto LABEL_50;
        }
        break;
      case 8:
        v8 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v21, 0, 0xA7u);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 71LL;
          goto LABEL_50;
        }
        break;
      case 9:
        v8 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v21, 0, 0xA6u);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 76LL;
          goto LABEL_50;
        }
        break;
      case 10:
        v8 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v21, 4u, 0x25u);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 81LL;
          goto LABEL_50;
        }
        break;
    }
    goto LABEL_38;
  }
  switch ( v26 )
  {
    case 12:
      v8 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v21, 4u, 0x27u);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 91LL;
        goto LABEL_50;
      }
      goto LABEL_38;
    case 13:
      v8 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v21, 4u, 0x28u);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 96LL;
        goto LABEL_50;
      }
      goto LABEL_38;
    case 14:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v22);
      v8 = TouchpadMediaAction_CreateInstance(6LL, v19, &v22);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 101LL;
        goto LABEL_50;
      }
      goto LABEL_38;
    case 15:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v22);
      v8 = TouchpadMediaAction_CreateInstance(7LL, v18, &v22);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 106LL;
        goto LABEL_50;
      }
      goto LABEL_38;
  }
  if ( v26 != 18 )
    goto LABEL_38;
  v21 = 0LL;
  v11 = *(_QWORD *)(a1 + 16);
  v12 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 **))(*(_QWORD *)v11 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v21);
  v13 = v12(v11, &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465, &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465, &v21);
  v9 = v13;
  if ( v13 >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v22);
    v13 = TouchpadVolumeAction_CreateInstance(v15, v21, v16, &v22);
    v9 = v13;
    if ( v13 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v21);
      goto LABEL_38;
    }
    v14 = 113LL;
  }
  else
  {
    v14 = 112LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
    (const char *)(unsigned int)v13);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v21);
LABEL_55:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v22);
  return v9;
}
