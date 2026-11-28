/*
 * XREFs of ?SetZOrder@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@_N@Z @ 0x1800E4590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801EBDEC (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1801EC9DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetZOrder(
        CDCompAbstractThumbnail *this,
        __int64 (__fastcall ***a2)(struct IDCompThumbnail *, GUID *, __int64 *),
        char a3)
{
  char *v6; // rdi
  __int64 (__fastcall *v7)(struct IDCompThumbnail *, GUID *, __int64 *); // rbx
  int v8; // ebx
  __int64 v9; // r8
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  v6 = (char *)this - 24;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v11,
    (CDCompAbstractThumbnail *)((char *)this - 24));
  v13 = 0LL;
  if ( !a2
    || (v7 = **a2,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13),
        v8 = v7((struct IDCompThumbnail *)a2, &GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6, &v13),
        v8 >= 0) )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 55) + 32LL))(
           *((_QWORD *)this + 55),
           ((unsigned __int64)this + 8) & -(__int64)(v6 != 0LL));
    if ( v8 >= 0 )
    {
      LOBYTE(v9) = a3;
      v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64, __int64))(**((_QWORD **)this + 55) + 24LL))(
             *((_QWORD *)this + 55),
             ((unsigned __int64)this + 8) & -(__int64)(v6 != 0LL),
             v9,
             v13);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v12);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
  return (unsigned int)v8;
}
