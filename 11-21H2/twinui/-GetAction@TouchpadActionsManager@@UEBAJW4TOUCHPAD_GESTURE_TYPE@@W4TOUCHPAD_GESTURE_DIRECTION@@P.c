/*
 * XREFs of ?GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadAction@@@Z @ 0x1803DDB20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     _lambda_be701668b43b3a558fdda419540f74b8_::operator() @ 0x1803DDAB0 (_lambda_be701668b43b3a558fdda419540f74b8_--operator().c)
 *     ?TouchpadMediaAction_CreateInstance@@YAJW4MediaPlaybackCommands@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DED88 (-TouchpadMediaAction_CreateInstance@@YAJW4MediaPlaybackCommands@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DF224 (-TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchpadActionsManager::GetAction(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v5; // esi
  unsigned int v6; // r14d
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, GUID *, GUID *, __int64 *); // rbx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rdx
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  __int64 *v34; // [rsp+30h] [rbp-10h] BYREF
  __int64 v35; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v37; // [rsp+70h] [rbp+30h] BYREF
  int v38; // [rsp+88h] [rbp+48h] BYREF

  v5 = a3;
  v6 = a2;
  *a4 = 0LL;
  v35 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)(a1 + 24) + 48LL))(
         *(_QWORD *)(a1 + 24),
         a2,
         a3,
         &v38);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 37LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
      (const char *)v10);
    goto LABEL_54;
  }
  v34 = &v35;
  if ( v38 > 0xFFFF )
  {
LABEL_38:
    if ( v35 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 8LL))(v35);
      *a4 = v35;
      v9 = 0;
      goto LABEL_54;
    }
    v9 = -2147024809;
    v10 = 2147942487LL;
    v11 = 123LL;
    goto LABEL_40;
  }
  if ( v38 == 0xFFFF )
  {
    v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 24) + 56LL))(
            *(_QWORD *)(a1 + 24),
            v6,
            v5,
            &v37);
    v9 = v31;
    if ( v31 < 0 )
    {
      v10 = (unsigned int)v31;
      v11 = 49LL;
      goto LABEL_40;
    }
    v32 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v34, v37, WORD1(v37));
    v9 = v32;
    if ( v32 < 0 )
    {
      v10 = (unsigned int)v32;
      v11 = 51LL;
      goto LABEL_40;
    }
    goto LABEL_38;
  }
  if ( v38 <= 11 )
  {
    switch ( v38 )
    {
      case 11:
        v18 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v34, 4u, 0x26u);
        v9 = v18;
        if ( v18 < 0 )
        {
          v10 = (unsigned int)v18;
          v11 = 86LL;
          goto LABEL_40;
        }
        break;
      case 5:
        v17 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v34, 4u, 0x24u);
        v9 = v17;
        if ( v17 < 0 )
        {
          v10 = (unsigned int)v17;
          v11 = 56LL;
          goto LABEL_40;
        }
        break;
      case 6:
        v16 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v34, 5u, 0x44u);
        v9 = v16;
        if ( v16 < 0 )
        {
          v10 = (unsigned int)v16;
          v11 = 61LL;
          goto LABEL_40;
        }
        break;
      case 7:
        v15 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v34, 5u, 0x73u);
        v9 = v15;
        if ( v15 < 0 )
        {
          v10 = (unsigned int)v15;
          v11 = 66LL;
          goto LABEL_40;
        }
        break;
      case 8:
        v14 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v34, 0, 0xA7u);
        v9 = v14;
        if ( v14 < 0 )
        {
          v10 = (unsigned int)v14;
          v11 = 71LL;
          goto LABEL_40;
        }
        break;
      case 9:
        v13 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v34, 0, 0xA6u);
        v9 = v13;
        if ( v13 < 0 )
        {
          v10 = (unsigned int)v13;
          v11 = 76LL;
          goto LABEL_40;
        }
        break;
      case 10:
        v12 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v34, 4u, 0x25u);
        v9 = v12;
        if ( v12 < 0 )
        {
          v10 = (unsigned int)v12;
          v11 = 81LL;
          goto LABEL_40;
        }
        break;
    }
    goto LABEL_38;
  }
  switch ( v38 )
  {
    case 12:
      v30 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v34, 4u, 0x27u);
      v9 = v30;
      if ( v30 < 0 )
      {
        v10 = (unsigned int)v30;
        v11 = 91LL;
        goto LABEL_40;
      }
      goto LABEL_38;
    case 13:
      v29 = lambda_be701668b43b3a558fdda419540f74b8_::operator()(&v34, 4u, 0x28u);
      v9 = v29;
      if ( v29 < 0 )
      {
        v10 = (unsigned int)v29;
        v11 = 96LL;
        goto LABEL_40;
      }
      goto LABEL_38;
    case 14:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v35);
      v28 = TouchpadMediaAction_CreateInstance(6LL, v27, &v35);
      v9 = v28;
      if ( v28 < 0 )
      {
        v10 = (unsigned int)v28;
        v11 = 101LL;
        goto LABEL_40;
      }
      goto LABEL_38;
    case 15:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v35);
      v26 = TouchpadMediaAction_CreateInstance(7LL, v25, &v35);
      v9 = v26;
      if ( v26 < 0 )
      {
        v10 = (unsigned int)v26;
        v11 = 106LL;
        goto LABEL_40;
      }
      goto LABEL_38;
  }
  if ( v38 != 18 )
    goto LABEL_38;
  v37 = 0LL;
  v19 = *(_QWORD *)(a1 + 16);
  v20 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v19 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v37);
  v21 = v20(v19, &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465, &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465, &v37);
  v9 = v21;
  if ( v21 >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v35);
    v21 = TouchpadVolumeAction_CreateInstance(v23, v37, v24, &v35);
    v9 = v21;
    if ( v21 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v37);
      goto LABEL_38;
    }
    v22 = 113LL;
  }
  else
  {
    v22 = 112LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (int)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
    (const char *)(unsigned int)v21);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v37);
LABEL_54:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v35);
  return v9;
}
