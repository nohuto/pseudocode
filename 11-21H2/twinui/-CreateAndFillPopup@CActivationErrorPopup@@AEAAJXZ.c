/*
 * XREFs of ?CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180136D98
 * Callers:
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x180136F5C (-CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012E234 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180136680 (--4-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18013F390 (-_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18013F648 (-_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::CreateAndFillPopup(CActivationErrorPopup *this)
{
  HRESULT v2; // ebx
  __int64 v3; // r8
  __int64 v4; // rsi
  unsigned int v5; // edx
  HRESULT v6; // eax
  struct IPopupWindow *v7; // rcx
  unsigned __int16 *v9; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v10[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 v11; // [rsp+78h] [rbp+28h] BYREF
  struct IPopupWindow *v12; // [rsp+80h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
    if ( v2 >= 0 )
    {
      v12 = 0LL;
      v2 = (*(__int64 (__fastcall **)(LPVOID, struct IPopupWindow **))(*(_QWORD *)ppv + 80LL))(ppv, &v12);
      if ( v2 >= 0 )
      {
        v4 = 0LL;
        v5 = *(_DWORD *)(*((_QWORD *)this + 3) + 16LL);
        v2 = -2147467259;
        memset(v10, 0, sizeof(v10));
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               v5,
               v3,
               (const unsigned __int16 **)&v9,
               &v11) )
        {
          v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v10,
                 v9,
                 v11);
          v4 = v10[0];
          v2 = v6;
        }
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)v12 + 32LL))(v12, v4);
          if ( v2 >= 0 )
          {
            v2 = CActivationErrorPopup::_SetDUIContentHelper(this, v12);
            if ( v2 >= 0 )
            {
              v2 = CActivationErrorPopup::_SetPopupCommandsHelper(this, v12);
              if ( v2 >= 0 )
              {
                Microsoft::WRL::ComPtr<IPopupWindow>::operator=((__int64 *)this + 12, (__int64 *)&v12);
                v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 272LL))(*((_QWORD *)this + 12));
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
      }
      v7 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
