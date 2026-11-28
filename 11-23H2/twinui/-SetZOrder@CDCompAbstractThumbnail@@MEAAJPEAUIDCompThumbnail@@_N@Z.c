/*
 * XREFs of ?SetZOrder@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@_N@Z @ 0x1801044C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180102B1E (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18010311C (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetZOrder(
        CDCompAbstractThumbnail *this,
        __int64 (__fastcall ***a2)(struct IDCompThumbnail *, GUID *, __int64 *),
        char a3)
{
  __int64 v6; // rbp
  __int64 (__fastcall *v7)(struct IDCompThumbnail *, GUID *, __int64 *); // rbx
  int v8; // ebx
  __int64 v9; // rbp
  __int64 v10; // r8
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  v6 = (__int64)this - 24;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v12,
    (CDCompAbstractThumbnail *)((char *)this - 24));
  v14 = 0LL;
  if ( !a2
    || (v7 = **a2,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14),
        v8 = v7((struct IDCompThumbnail *)a2, &GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6, &v14),
        v8 >= 0) )
  {
    v9 = -v6;
    v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 55) + 32LL))(
           *((_QWORD *)this + 55),
           ((unsigned __int64)this + 8) & -(__int64)(v9 != 0));
    if ( v8 >= 0 )
    {
      LOBYTE(v10) = a3;
      v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64, __int64))(**((_QWORD **)this + 55) + 24LL))(
             *((_QWORD *)this + 55),
             ((unsigned __int64)this + 8) & -(__int64)(v9 != 0),
             v10,
             v14);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v13);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
  return (unsigned int)v8;
}
