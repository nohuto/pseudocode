/*
 * XREFs of ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x18043ABB4
 * Callers:
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x180436EE0 (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015C514 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x180367F70 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::Initialize(
        CCollapsibleDeviceList *this,
        struct DirectUI::Element *a2,
        struct IUnknown *a3)
{
  unsigned int v3; // edx
  const unsigned __int16 *v4; // rbp
  int v7; // ebx
  __int64 v8; // r9
  int v9; // eax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  __int64 v11; // rcx
  int v12; // eax
  _QWORD v14[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v15; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v16; // [rsp+78h] [rbp+10h] BYREF

  *(_QWORD *)this = a2;
  v3 = *((_DWORD *)this + 4);
  v4 = 0LL;
  memset(v14, 0, 24);
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize((HINSTANCE)&_ImageBase, v3, (__int64)a3, &v16, &v15) )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v14,
           (__int64)v16,
           v15,
           v8);
    v4 = (const unsigned __int16 *)v14[0];
    v7 = v9;
  }
  if ( v7 >= 0 )
  {
    QueryInterface = a3->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))QueryInterface)(
           a3,
           &GUID_a6941c77_b4c6_407b_a477_2389845a93c8,
           (char *)this + 32);
    if ( v7 >= 0 )
    {
      DirectUI::Element::SetAccName(*(DirectUI::Element **)this, v4);
      v7 = v12;
      if ( v12 >= 0 )
        v7 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(v11, 1u, (DirectUI ***)this + 1);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  return (unsigned int)v7;
}
