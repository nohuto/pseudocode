/*
 * XREFs of ?_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ
 * Callers:
 *     ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z
 *     ?TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?GetProtectedContentMessage@ScreenShooter@@SAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ScreenShooter::_ShowProtectedContentMessage(ScreenShooter *this)
{
  int ProtectedContentMessage; // ebx
  __int64 v2; // r8
  __int64 v3; // rsi
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // rdi
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rcx
  unsigned __int16 *v11; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-11h] BYREF
  __int64 v13; // [rsp+40h] [rbp-9h]
  __int64 v14; // [rsp+48h] [rbp-1h]
  _QWORD v15[3]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v16[7]; // [rsp+68h] [rbp+1Fh] BYREF
  ScreenShooter *v17; // [rsp+B0h] [rbp+67h] BYREF
  unsigned __int16 *v18; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v19; // [rsp+C0h] [rbp+77h] BYREF
  LPVOID ppv; // [rsp+C8h] [rbp+7Fh] BYREF

  v17 = this;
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
    v19 = 0LL;
    ProtectedContentMessage = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 80LL))(ppv, &v19);
    if ( ProtectedContentMessage >= 0 )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      ProtectedContentMessage = ScreenShooter::GetProtectedContentMessage(&v12);
      if ( ProtectedContentMessage >= 0 )
      {
        v3 = 0LL;
        memset(v16, 0, 24);
        ProtectedContentMessage = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x1BD3u,
               v2,
               (const unsigned __int16 **)&v18,
               (unsigned __int16 *)&v17) )
        {
          v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v16,
                 (__int64)v18,
                 (unsigned __int16)v17);
          v3 = v16[0];
          ProtectedContentMessage = v4;
        }
        if ( ProtectedContentMessage >= 0 )
        {
          ProtectedContentMessage = DirectUI::RichText::Create(0LL, 0LL, (__int64)&v18);
          if ( ProtectedContentMessage >= 0 )
          {
            v6 = 0LL;
            memset(v15, 0, sizeof(v15));
            ProtectedContentMessage = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0x1BD1u,
                   v5,
                   (const unsigned __int16 **)&v11,
                   (unsigned __int16 *)&v17) )
            {
              v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v15,
                     (__int64)v11,
                     (unsigned __int16)v17);
              v6 = v15[0];
              ProtectedContentMessage = v8;
            }
            if ( ProtectedContentMessage < 0
              || (LOBYTE(v7) = 1,
                  DirectUI::Element::SetAccessible((__int64)v18, v7),
                  DirectUI::Element::SetID((__int64)v18, (__int64)L"ModalDialogElement"),
                  ProtectedContentMessage = DirectUI::Element::SetFont((__int64)v18, v6),
                  ProtectedContentMessage < 0)
              || (ProtectedContentMessage = DirectUI::Element::SetContentString((__int64)v18, (__int64)v12),
                  ProtectedContentMessage < 0)
              || (ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v19 + 352LL))(
                                              v19,
                                              v18),
                  ProtectedContentMessage < 0) )
            {
              LOBYTE(v7) = 1;
              DirectUI::Element::Destroy((__int64)v18, v7);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
            if ( ProtectedContentMessage >= 0 )
            {
              ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 32LL))(v19, v3);
              if ( ProtectedContentMessage >= 0 )
              {
                ProtectedContentMessage = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 272LL))(v19);
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    v9 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ProtectedContentMessage;
}
