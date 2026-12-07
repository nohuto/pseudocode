/*
 * XREFs of ??1CGdiSpriteBitmap@@MEAA@XZ
 * Callers:
 *     ??_ECGdiSpriteBitmap@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CRegionShape@@UEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 *     ?ReleaseBitmapResources@CGdiSpriteBitmap@@AEAAXXZ
 *     ?UnRegisterWithSurfaceManager@CGdiSpriteBitmap@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CGdiSpriteBitmap::~CGdiSpriteBitmap(CGdiSpriteBitmap *this)
{
  __int64 v2; // rdx
  volatile signed __int32 *v3; // rcx
  __int64 *v4; // rdi
  __int64 v5; // rdx
  __int64 *v6; // rsi
  __int64 v7; // rcx

  *(_QWORD *)this = &CGdiSpriteBitmap::`vftable'{for `CGdiSpriteBitmapGeneratedT<CGdiSpriteBitmap,CResource>'};
  *((_QWORD *)this + 12) = &CGdiSpriteBitmap::`vftable'{for `IPixelFormat'};
  *((_QWORD *)this + 14) = &CGdiSpriteBitmap::`vftable'{for `IDeviceResourceNotify'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 13) + 4LL) + 104) = &CGdiSpriteBitmap::`vftable'{for `IUnknown'};
  v2 = *(int *)(*((_QWORD *)this + 13) + 4LL);
  *(_DWORD *)((char *)this + v2 + 100) = v2 - 376;
  CGdiSpriteBitmap::ReleaseBitmapResources(this);
  CGdiSpriteBitmap::UnRegisterWithSurfaceManager(this);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    CMILRefCountBaseT<IMILRefCount>::InternalRelease(v3);
  }
  v4 = (__int64 *)*((_QWORD *)this + 56);
  if ( v4 )
  {
    v6 = (__int64 *)*((_QWORD *)this + 57);
    while ( v4 != v6 )
    {
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v4++);
    }
    std::_Deallocate<16,0>(
      *((void **)this + 56),
      (*((_QWORD *)this + 58) - *((_QWORD *)this + 56)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 56) = 0LL;
    *((_QWORD *)this + 57) = 0LL;
    *((_QWORD *)this + 58) = 0LL;
  }
  v5 = *((_QWORD *)this + 55);
  if ( v5 )
  {
    v7 = v5 + 8 + *(int *)(*(_QWORD *)(v5 + 8) + 4LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  CRegionShape::~CRegionShape((CGdiSpriteBitmap *)((char *)this + 240));
  FastRegion::CRegion::FreeMemory((void **)this + 21);
  CResource::~CResource(this);
}
