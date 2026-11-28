/*
 * XREFs of ?_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ @ 0x180160548
 * Callers:
 *     ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z @ 0x18015F740 (-TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z.c)
 *     ?TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z @ 0x18015F8C0 (-TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015C514 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?GetProtectedContentMessage@ScreenShooter@@SAJPEAPEAG@Z @ 0x18015D0DC (-GetProtectedContentMessage@ScreenShooter@@SAJPEAPEAG@Z.c)
 */

__int64 __fastcall ScreenShooter::_ShowProtectedContentMessage(ScreenShooter *this)
{
  HRESULT ProtectedContentMessage; // ebx
  __int64 v2; // r8
  __int64 v3; // rsi
  __int64 v4; // r9
  HRESULT v5; // eax
  __int64 v6; // r8
  const unsigned __int16 *v7; // rdi
  __int64 v8; // r9
  HRESULT v9; // eax
  __int64 v10; // rcx
  unsigned __int16 *v12; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-11h] BYREF
  __int64 v14; // [rsp+40h] [rbp-9h]
  __int64 v15; // [rsp+48h] [rbp-1h]
  _QWORD v16[3]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v17[7]; // [rsp+68h] [rbp+1Fh] BYREF
  ScreenShooter *v18; // [rsp+B0h] [rbp+67h] BYREF
  unsigned __int16 *v19; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v20; // [rsp+C0h] [rbp+77h] BYREF
  LPVOID ppv; // [rsp+C8h] [rbp+7Fh] BYREF

  v18 = this;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  ProtectedContentMessage = CoCreateInstance(
                              &CLSID_PopupWindowFactory,
                              0LL,
                              1u,
                              &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
                              &ppv);
  if ( ProtectedContentMessage >= 0 )
  {
    v20 = 0LL;
    ProtectedContentMessage = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 80LL))(ppv, &v20);
    if ( ProtectedContentMessage >= 0 )
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      ProtectedContentMessage = ScreenShooter::GetProtectedContentMessage(&v13);
      if ( ProtectedContentMessage >= 0 )
      {
        v3 = 0LL;
        memset(v17, 0, 24);
        ProtectedContentMessage = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x1BD3u,
               v2,
               (const unsigned __int16 **)&v19,
               (unsigned __int16 *)&v18) )
        {
          v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v17,
                 (__int64)v19,
                 (unsigned __int16)v18,
                 v4);
          v3 = v17[0];
          ProtectedContentMessage = v5;
        }
        if ( ProtectedContentMessage >= 0 )
        {
          ProtectedContentMessage = DirectUI::RichText::Create(0LL, 0LL, (struct DirectUI::Element **)&v19);
          if ( ProtectedContentMessage >= 0 )
          {
            v7 = 0LL;
            memset(v16, 0, sizeof(v16));
            ProtectedContentMessage = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0x1BD1u,
                   v6,
                   (const unsigned __int16 **)&v12,
                   (unsigned __int16 *)&v18) )
            {
              v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v16,
                     (__int64)v12,
                     (unsigned __int16)v18,
                     v8);
              v7 = (const unsigned __int16 *)v16[0];
              ProtectedContentMessage = v9;
            }
            if ( ProtectedContentMessage < 0
              || (DirectUI::Element::SetAccessible((DirectUI::Element *)v19, 1),
                  DirectUI::Element::SetID((DirectUI::Element *)v19, L"ModalDialogElement"),
                  ProtectedContentMessage = DirectUI::Element::SetFont((DirectUI::Element *)v19, v7),
                  ProtectedContentMessage < 0)
              || (ProtectedContentMessage = DirectUI::Element::SetContentString((DirectUI::Element *)v19, v13),
                  ProtectedContentMessage < 0)
              || (ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v20 + 352LL))(
                                              v20,
                                              v19),
                  ProtectedContentMessage < 0) )
            {
              DirectUI::Element::Destroy((DirectUI::Element *)v19, 1);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
            if ( ProtectedContentMessage >= 0 )
            {
              ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 32LL))(v20, v3);
              if ( ProtectedContentMessage >= 0 )
                ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 272LL))(v20);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    }
    v10 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ProtectedContentMessage;
}
