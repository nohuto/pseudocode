/*
 * XREFs of ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementNotify@@_NPEAUIDeviceElementSource@@PEAK@Z @ 0x18043ACA8
 * Callers:
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x180436D58 (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015C514 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::Initialize(
        CCollapsibleDeviceList *this,
        struct DirectUI::Element *a2,
        struct IUnknown *a3,
        struct IDeviceElementNotify *a4,
        bool a5,
        struct IDeviceElementSource *a6)
{
  struct IDeviceElementSource *v6; // rsi
  unsigned int v10; // edx
  const unsigned __int16 *v11; // r14
  int v12; // ebx
  __int64 v13; // r9
  int v14; // eax
  int v15; // eax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  _QWORD v18[4]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v19; // [rsp+90h] [rbp+30h] BYREF

  v6 = a6;
  *(_QWORD *)this = a2;
  if ( *((struct IDeviceElementSource **)this + 5) != v6 )
  {
    a6 = v6;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&a6);
    a6 = (struct IDeviceElementSource *)*((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = v6;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a6);
  }
  v10 = *((_DWORD *)this + 4);
  v11 = 0LL;
  memset(v18, 0, 24);
  v12 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         v10,
         (__int64)a3,
         (const unsigned __int16 **)&v19,
         (unsigned __int16 *)&a6) )
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v18,
            (__int64)v19,
            (unsigned __int16)a6,
            v13);
    v11 = (const unsigned __int16 *)v18[0];
    v12 = v14;
  }
  if ( v12 >= 0 )
  {
    DirectUI::Element::SetAccName(*(DirectUI::Element **)this, v11);
    v12 = v15;
    if ( v15 >= 0 )
    {
      QueryInterface = a3->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 3);
      v12 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))QueryInterface)(
              a3,
              &GUID_4e031460_098d_4d1e_a6e1_58577e81f0c7,
              (char *)this + 24);
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *, struct IDeviceElementNotify *, struct IDeviceElementSource *, _QWORD))(**((_QWORD **)this + 3) + 24LL))(
                *((_QWORD *)this + 3),
                *(_QWORD *)this,
                (char *)this + 48,
                (char *)this + 584,
                a4,
                v6,
                0LL);
        if ( v12 >= 0 && a5 )
        {
          v12 = (*(__int64 (__fastcall **)(struct IDeviceElementSource *, char *, char *))(*(_QWORD *)v6 + 24LL))(
                  v6,
                  (char *)this + 48,
                  (char *)this + 584);
          if ( v12 >= 0 )
            v12 = (*(__int64 (__fastcall **)(struct IDeviceElementSource *))(*(_QWORD *)v6 + 56LL))(v6);
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  return (unsigned int)v12;
}
