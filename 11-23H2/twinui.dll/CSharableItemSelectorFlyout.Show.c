/*
 * XREFs of ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z
 *     ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?DUI_GetElementChild@@YAPEAVElement@DirectUI@@PEAV12@H@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_xfg_dispatch_icall_nop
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
  HRESULT v11; // eax
  __int64 v12; // rax
  struct DirectUI::Element *ElementChild; // rax
  struct DirectUI::Element *v14; // rdx
  _QWORD v16[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v17; // [rsp+80h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF
  tagPOINT Point; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v20; // [rsp+98h] [rbp+48h] BYREF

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
            memset(v16, 0, 24);
            FlyoutContent = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0xABFu,
                   v9,
                   (const unsigned __int16 **)&v20,
                   &v17) )
            {
              v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v16,
                      (__int64)v20,
                      v17);
              v10 = v16[0];
              FlyoutContent = v11;
            }
            if ( FlyoutContent >= 0 )
            {
              FlyoutContent = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v6 + 256LL))(
                                *v6,
                                v10,
                                1LL);
              if ( FlyoutContent >= 0 )
              {
                v12 = element_cast<DirectUI::ItemList>(*((_QWORD *)this + 9));
                FlyoutContent = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 360LL))(v12, 0LL);
                if ( FlyoutContent >= 0 )
                {
                  ElementChild = DUI_GetElementChild(*((struct DirectUI::Element **)this + 9));
                  v14 = ElementChild;
                  if ( ElementChild )
                  {
                    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)ElementChild + 168LL))(ElementChild);
                  }
                  FlyoutContent = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element *))(*(_QWORD *)*v6 + 272LL))(
                                    *v6,
                                    v14);
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    }
  }
  return (unsigned int)FlyoutContent;
}
