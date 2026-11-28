/*
 * XREFs of ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z @ 0x180397AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015C514 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x1802BE1FC (--$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ @ 0x180397D30 (-_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ.c)
 *     ?DUI_GetElementChild@@YAPEAVElement@DirectUI@@PEAV12@H@Z @ 0x18040E300 (-DUI_GetElementChild@@YAPEAVElement@DirectUI@@PEAV12@H@Z.c)
 */

__int64 __fastcall CSharableItemSelectorFlyout::Show(CSharableItemSelectorFlyout *this, const struct tagPOINT *a2)
{
  HWND v3; // rcx
  HRESULT FlyoutContent; // ebx
  LPVOID v5; // rbx
  _QWORD *v6; // rsi
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(LPVOID, _QWORD, tagPOINT *, char *); // r14
  __int64 v9; // r8
  __int64 v10; // r14
  __int64 v11; // r9
  HRESULT v12; // eax
  __int64 v13; // rax
  int v14; // edx
  struct DirectUI::Element *ElementChild; // rax
  struct DirectUI::Element *v16; // rdx
  _QWORD v18[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v19; // [rsp+80h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF
  tagPOINT Point; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v22; // [rsp+98h] [rbp+48h] BYREF

  v3 = (HWND)*((_QWORD *)this + 3);
  Point = *a2;
  if ( ClientToScreen(v3, &Point) || (FlyoutContent = ResultFromKnownLastError(), FlyoutContent >= 0) )
  {
    FlyoutContent = CSharableItemSelectorFlyout::_CreateFlyoutContent(this);
    if ( FlyoutContent >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      FlyoutContent = CoCreateInstance(
                        &CLSID_PickerFlyoutFactory,
                        0LL,
                        1u,
                        &GUID_edb95e7c_3b0b_4ce2_b38e_9d609c43ad1e,
                        &ppv);
      if ( FlyoutContent >= 0 )
      {
        v5 = ppv;
        v6 = (_QWORD *)((char *)this + 56);
        v7 = *((_QWORD *)this + 7);
        v8 = *(__int64 (__fastcall **)(LPVOID, _QWORD, tagPOINT *, char *))(*(_QWORD *)ppv + 32LL);
        if ( v7 )
        {
          *v6 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        FlyoutContent = v8(v5, *((_QWORD *)this + 3), &Point, (char *)this + 56);
        if ( FlyoutContent >= 0 )
        {
          FlyoutContent = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 352LL))(
                            *v6,
                            *((_QWORD *)this + 9));
          if ( FlyoutContent >= 0 )
          {
            v10 = 0LL;
            memset(v18, 0, 24);
            FlyoutContent = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0xABFu,
                   v9,
                   (const unsigned __int16 **)&v22,
                   &v19) )
            {
              v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v18,
                      (__int64)v22,
                      v19,
                      v11);
              v10 = v18[0];
              FlyoutContent = v12;
            }
            if ( FlyoutContent >= 0 )
            {
              FlyoutContent = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v6 + 256LL))(
                                *v6,
                                v10,
                                1LL);
              if ( FlyoutContent >= 0 )
              {
                v13 = element_cast<DirectUI::ItemList>(*((_QWORD *)this + 9));
                FlyoutContent = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 360LL))(v13, 0LL);
                if ( FlyoutContent >= 0 )
                {
                  ElementChild = DUI_GetElementChild(*((struct DirectUI::Element **)this + 9), v14);
                  v16 = ElementChild;
                  if ( ElementChild )
                    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)ElementChild + 168LL))(ElementChild);
                  FlyoutContent = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element *))(*(_QWORD *)*v6 + 272LL))(
                                    *v6,
                                    v16);
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    }
  }
  return (unsigned int)FlyoutContent;
}
