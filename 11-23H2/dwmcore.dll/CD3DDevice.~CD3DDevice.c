/*
 * XREFs of ??1CD3DDevice@@MEAA@XZ
 * Callers:
 *     ??_GCD3DDevice@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@0@@Z
 *     ??1?$CAsyncTask@UD3D12Resources@CD3DDevice@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CD2DContext@@UEAA@XZ
 *     ??1CD3DResourceLeakChecker@@IEAA@XZ
 *     ??1CSurfaceShaderComposer@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?clear_region@?$vector_facade@VCUnpinResource@CD3DDevice@@V?$buffer_impl@VCUnpinResource@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?DestroyAllResources@CD3DDevice@@AEAAXXZ
 *     ?ProcessPendingUnpin@CD3DDevice@@AEAAJ_N@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0p_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

void __fastcall CD3DDevice::~CD3DDevice(CD3DDevice *this)
{
  char *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  void *v6; // rdi
  _DWORD *v7; // rdi
  int i; // esi
  void *v9; // rcx
  void **v10; // rdi
  void **v11; // rdi
  __int64 v12; // r8
  void *v13; // rcx
  bool v14; // zf
  void *v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  CAtlasTexture **v21; // rcx
  void **v22; // rsi
  void *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = &CD3DDevice::`vftable'{for `CMILCOMBaseT<IUnknown>'};
  *((_QWORD *)this + 2) = &CD3DDevice::`vftable'{for `CD2DContext'};
  CD3DDevice::ProcessPendingUnpin(this, 1);
  CD3DDevice::DestroyAllResources((_SLIST_HEADER *)this);
  v2 = (char *)*((_QWORD *)this + 117);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 117) = 0LL;
  }
  v3 = *((_QWORD *)this + 70);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 888LL))(v3);
    v4 = *((_QWORD *)this + 70);
    *((_QWORD *)this + 70) = 0LL;
    if ( *((_QWORD *)this + 57) )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
    *((_QWORD *)this + 57) = v4;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0p_EventWriteTransfer(v3, &EVTDESC_HWDEVICE_DESTROY, (__int64)this);
  }
  v5 = *((_QWORD *)this + 282);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  `vector destructor iterator'(
    (char *)this + 2224,
    8LL,
    4LL,
    (void (__fastcall *)(char *))wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>);
  `vector destructor iterator'(
    (char *)this + 2216,
    8LL,
    1LL,
    (void (__fastcall *)(char *))wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>);
  `vector destructor iterator'(
    (char *)this + 1832,
    8LL,
    48LL,
    (void (__fastcall *)(char *))wil::com_ptr_t<ID3D11SamplerState,wil::err_returncode_policy>::~com_ptr_t<ID3D11SamplerState,wil::err_returncode_policy>);
  `vector destructor iterator'(
    (char *)this + 1640,
    8LL,
    24LL,
    (void (__fastcall *)(char *))wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>);
  `vector destructor iterator'(
    (char *)this + 1544,
    8LL,
    12LL,
    (void (__fastcall *)(char *))wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>);
  v6 = (void *)*((_QWORD *)this + 192);
  if ( v6 )
  {
    CSurfaceShaderComposer::~CSurfaceShaderComposer(*((CSurfaceShaderComposer **)this + 192));
    operator delete(v6);
  }
  v7 = (_DWORD *)((char *)this + 1528);
  if ( *((_QWORD *)this + 189) )
  {
    for ( i = 0; i < *v7; ++i )
    {
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)(*((_QWORD *)this + 190) + 8LL * i));
    }
    operator delete(*((void **)this + 189));
    *((_QWORD *)this + 189) = 0LL;
  }
  v9 = (void *)*((_QWORD *)this + 190);
  if ( v9 )
  {
    operator delete(v9);
    *((_QWORD *)this + 190) = 0LL;
  }
  *v7 = 0;
  v10 = (void **)*((_QWORD *)this + 181);
  if ( v10 )
  {
    v22 = (void **)*((_QWORD *)this + 182);
    while ( v10 != v22 )
    {
      if ( *v10 )
      {
        operator delete(*v10);
      }
      ++v10;
    }
    std::_Deallocate<16,0>(
      *((void **)this + 181),
      (*((_QWORD *)this + 183) - *((_QWORD *)this + 181)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 181) = 0LL;
    *((_QWORD *)this + 182) = 0LL;
    *((_QWORD *)this + 183) = 0LL;
  }
  v11 = (void **)((char *)this + 1200);
  v12 = (__int64)(*((_QWORD *)this + 151) - *((_QWORD *)this + 150)) >> 5;
  if ( v12 )
  {
    detail::vector_facade<CD3DDevice::CUnpinResource,detail::buffer_impl<CD3DDevice::CUnpinResource,7,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 150,
      0LL,
      v12);
  }
  v13 = *v11;
  v14 = *((_QWORD *)this + 150) == (_QWORD)this + 1224;
  *v11 = 0LL;
  if ( v14 )
  {
    v13 = 0LL;
  }
  operator delete(v13);
  *((_QWORD *)this + 138) = &CD3DResourceManager::`vftable';
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)this + 1080);
  v15 = (void *)*((_QWORD *)this + 129);
  if ( v15 )
  {
    CAsyncTask<CD3DDevice::D3D12Resources>::~CAsyncTask<CD3DDevice::D3D12Resources>(*((_QWORD *)this + 129));
    operator delete(v15);
  }
  v16 = *((_QWORD *)this + 126);
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = *((_QWORD *)this + 125);
  if ( v17 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v18 = *((_QWORD *)this + 124);
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = *((_QWORD *)this + 123);
  if ( v19 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::~com_ptr_t<CD2DBitmap,wil::err_returncode_policy>((__int64 *)this + 72);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 71);
  v20 = *((_QWORD *)this + 70);
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 69);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 68);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 67);
  v21 = (CAtlasTexture **)*((_QWORD *)this + 64);
  if ( v21 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<CAtlasTexture>>>(v21, *((CAtlasTexture ***)this + 65));
    std::_Deallocate<16,0>(
      *((void **)this + 64),
      (*((_QWORD *)this + 66) - *((_QWORD *)this + 64)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 64) = 0LL;
    *((_QWORD *)this + 65) = 0LL;
    *((_QWORD *)this + 66) = 0LL;
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 464);
  CD2DContext::~CD2DContext((volatile signed __int32 **)this + 2);
  CD3DResourceLeakChecker::~CD3DResourceLeakChecker((CD3DDevice *)((char *)this + 456));
}
