/*
 * XREFs of ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x18020F740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180102B1E (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18010311C (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetParent(
        CDCompAbstractThumbnail *this,
        __int64 (__fastcall ***a2)(struct IDCompThumbnail *, GUID *, __int64 *))
{
  __int64 v4; // r14
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64 *); // rbx
  int v7; // eax
  __int64 (__fastcall *v8)(struct IDCompThumbnail *, GUID *, __int64 *); // rbx
  int v9; // ebx
  __int64 v10; // r14
  __int64 v11; // rdi
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v14[24]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+70h] [rbp+20h] BYREF
  __int64 v16; // [rsp+78h] [rbp+28h] BYREF

  v4 = (__int64)this - 24;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v13,
    (CDCompAbstractThumbnail *)((char *)this - 24));
  v15 = 0LL;
  if ( a2 )
  {
    v8 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v7 = v8((struct IDCompThumbnail *)a2, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, &v15);
  }
  else
  {
    v5 = *((_QWORD *)this + 53);
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v7 = v6(v5, &v15);
  }
  v9 = v7;
  if ( v7 >= 0 )
  {
    v10 = -v4;
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 55) + 32LL))(
           *((_QWORD *)this + 55),
           ((unsigned __int64)this + 8) & -(__int64)(v10 != 0));
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(
             v15,
             ((unsigned __int64)this + 8) & -(__int64)(v10 != 0),
             0LL,
             0LL);
      if ( v9 >= 0 )
      {
        v11 = v15;
        if ( *((_QWORD *)this + 55) != v15 )
        {
          v16 = v15;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
          v16 = *((_QWORD *)this + 55);
          *((_QWORD *)this + 55) = v11;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v14);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
  return (unsigned int)v9;
}
