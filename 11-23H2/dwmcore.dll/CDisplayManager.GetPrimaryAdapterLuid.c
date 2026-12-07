/*
 * XREFs of ?GetPrimaryAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 * Callers:
 *     ?CreateRenderTargetBitmap@CaptureBitsResponse@@IEAAJXZ
 *     ?EnsureSceneCompositor@CSceneResourceManager@@AEAAJXZ
 *     ?EnsureSwapChain@CRemoteAppRenderTarget@@IEAAJXZ
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?GetRenderTargetInfo@COffScreenRenderTarget@@UEBA?AVRenderTargetInfo@@XZ
 *     ?GetSpectreTexture@CSceneResourceManager@@QEAAJPEAVCResource@@PEAPEAUISpectreTexture@@@Z
 *     ?LockAndRead@CDebugVisualImage@@QEAAXXZ
 *     ?Snapshot@CCachedVisualImage@@IEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalGetDXGIFactory@CDisplayManager@@AEAAJPEAPEAUIDXGIFactory5@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

struct _LUID __fastcall CDisplayManager::GetPrimaryAdapterLuid(_RTL_CRITICAL_SECTION *this, struct _LUID *a2)
{
  signed __int32 DXGIFactory; // eax
  __int64 v4; // rcx
  int v5; // ebx
  signed __int32 v6; // eax
  __int64 v7; // rcx
  signed __int32 v9; // [rsp+30h] [rbp-D0h] BYREF
  struct IDXGIFactory5 *v10; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[296]; // [rsp+50h] [rbp-B0h] BYREF
  struct _LUID v13; // [rsp+178h] [rbp+78h]

  v11[0] = 0LL;
  v10 = 0LL;
  *a2 = g_luidZero;
  DXGIFactory = CDisplayManager::InternalGetDXGIFactory(this, &v10);
  v9 = DXGIFactory;
  v5 = DXGIFactory;
  if ( DXGIFactory < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v4, &dword_1803589A0, 2u, DXGIFactory, 0x6Au, 0LL);
    goto LABEL_9;
  }
  v6 = ((__int64 (__fastcall *)(struct IDXGIFactory5 *, _QWORD, __int64 *))v10->lpVtbl->EnumAdapters1)(v10, 0LL, v11);
  v9 = v6;
  v5 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, &dword_1803589A0, 2u, v6, 0x6Du, 0LL);
LABEL_9:
    TranslateDXGIorD3DErrorInContext(v5, 4, &v9);
    v5 = v9;
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v10);
  if ( v5 >= 0 && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11[0] + 80LL))(v11[0], v12) >= 0 )
  {
    *a2 = v13;
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v11);
  return (struct _LUID)a2;
}
