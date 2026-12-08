/*
 * XREFs of ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z
 * Callers:
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCollapsibleDeviceList::Initialize(
        CCollapsibleDeviceList *this,
        struct DirectUI::Element *a2,
        struct IUnknown *a3)
{
  unsigned int v3; // edx
  __int64 v4; // rbp
  int v7; // ebx
  int v8; // eax
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  __int64 v10; // rcx
  _QWORD v12[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v13; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v14; // [rsp+78h] [rbp+10h] BYREF

  *(_QWORD *)this = a2;
  v3 = *((_DWORD *)this + 4);
  v4 = 0LL;
  memset(v12, 0, 24);
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize((HINSTANCE)&_ImageBase, v3, (__int64)a3, &v14, &v13) )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v12,
           (__int64)v14,
           v13);
    v4 = v12[0];
    v7 = v8;
  }
  if ( v7 >= 0 )
  {
    QueryInterface = a3->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))QueryInterface)(
           a3,
           &GUID_a6941c77_b4c6_407b_a477_2389845a93c8,
           (char *)this + 32);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetAccName(*(_QWORD *)this, v4);
      if ( v7 >= 0 )
      {
        v7 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(v10, 1u, (unsigned int **)this + 1);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  return (unsigned int)v7;
}
