/*
 * XREFs of ?EnsureAdapterInfo@CGlobalSurfaceManager@@AEAAJXZ
 * Callers:
 *     ?ProcessKernelTokens@CGlobalSurfaceManager@@AEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEAU_LUID@@@?$vector@VAdapterInfo@CGlobalSurfaceManager@@V?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@std@@@std@@QEAAPEAVAdapterInfo@CGlobalSurfaceManager@@QEAV23@AEAU_LUID@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?clear@?$vector@VAdapterInfo@CGlobalSurfaceManager@@V?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@std@@@std@@QEAAXXZ
 *     ?GetDXGIFactory@CDisplayManager@@QEAAJPEAPEAUIDXGIFactory5@@@Z
 *     ?GetExistingDevice@CDeviceManager@@QEBAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenRenderFence@CD3DDevice@@QEBAPEAXXZ
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CGlobalSurfaceManager::EnsureAdapterInfo(CGlobalSurfaceManager *this)
{
  _QWORD *v1; // rsi
  _RTL_CRITICAL_SECTION *v2; // rcx
  signed __int32 DXGIFactory; // eax
  __int64 v4; // rcx
  int v5; // ebx
  struct IDXGIFactory5 *v6; // rdi
  unsigned int i; // r14d
  struct IDXGIFactory5Vtbl *lpVtbl; // rax
  __int64 v9; // rcx
  signed __int32 v10; // eax
  CDeviceManager *v11; // rcx
  struct _LUID *v12; // rax
  struct _LUID v13; // rdx
  void **v14; // r15
  int ExistingDevice; // eax
  CD3DDevice *v16; // rbx
  HANDLE v17; // rax
  struct IDXGIFactory5 *v19; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C8h] BYREF
  CD3DDevice *v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 *v22; // [rsp+50h] [rbp-B8h]
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  char v24; // [rsp+60h] [rbp-A8h]
  _BYTE v25[296]; // [rsp+68h] [rbp-A0h] BYREF
  struct _LUID v26; // [rsp+190h] [rbp+88h] BYREF

  v20 = 0LL;
  v1 = (_QWORD *)((char *)this + 480);
  std::vector<CGlobalSurfaceManager::AdapterInfo>::clear((__int64 *)this + 60);
  v19 = 0LL;
  DXGIFactory = CDisplayManager::GetDXGIFactory(v2, &v19);
  v5 = DXGIFactory;
  if ( DXGIFactory < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v4, 0LL, 0, DXGIFactory, 0x135u, 0LL);
  }
  else
  {
    v6 = v19;
    for ( i = 0; ; ++i )
    {
      lpVtbl = v6->lpVtbl;
      v23 = 0LL;
      v22 = &v20;
      v24 = 1;
      v5 = ((__int64 (__fastcall *)(struct IDXGIFactory5 *, _QWORD, __int64 *))lpVtbl->EnumAdapters1)(v6, i, &v23);
      if ( v24 )
      {
        v9 = *v22;
        *v22 = v23;
        if ( v9 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      if ( v5 < 0 )
      {
        break;
      }
      v10 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v20 + 64LL))(v20, v25);
      v5 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast((__int64)v11, 0LL, 0, v10, 0x13Du, 0LL);
        goto LABEL_17;
      }
      v12 = (struct _LUID *)v1[1];
      if ( v12 == (struct _LUID *)v1[2] )
      {
        std::vector<CGlobalSurfaceManager::AdapterInfo>::_Emplace_reallocate<_LUID &>(v1, (_QWORD *)v1[1], &v26);
      }
      else
      {
        v13 = v26;
        v14 = (void **)&v12[1];
        v12[1] = 0LL;
        v12[2] = 0LL;
        v21 = 0LL;
        *v12 = v13;
        ExistingDevice = CDeviceManager::GetExistingDevice(v11, v13, &v21);
        v16 = v21;
        if ( ExistingDevice >= 0 )
        {
          v17 = CD3DDevice::OpenRenderFence(v21);
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
            v14,
            v17);
        }
        if ( v16 )
        {
          CD3DDevice::Release(v16);
        }
        v1[1] += 24LL;
      }
    }
    if ( v5 == -2005270526 )
    {
      v5 = 0;
    }
  }
LABEL_17:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v19);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v20);
  return (unsigned int)v5;
}
