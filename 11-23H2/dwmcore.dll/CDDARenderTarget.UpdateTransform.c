/*
 * XREFs of ?UpdateTransform@CDDARenderTarget@@QEAAXAEBVCMonitorTransform@@@Z
 * Callers:
 *     ?Create@CDDARenderTarget@@SAJPEAUIDXGIOutputDWM@@PEAVCDesktopTree@@AEBVRenderTargetInfo@@AEBVCMonitorTransform@@PEAPEAV1@@Z
 *     ?ProcessUpdateTransform@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?ProcessUpdateTransform@CRemoteRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTERENDERTARGET_UPDATETRANSFORM@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@MW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?reset@?$com_ptr_t@VIDDASwapChain@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

void __fastcall CDDARenderTarget::UpdateTransform(CDDARenderTarget *this, const struct CMonitorTransform *a2)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  int v5; // esi
  unsigned __int64 v6; // rbx
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  unsigned __int64 v10; // [rsp+30h] [rbp-88h] BYREF
  __int64 v11; // [rsp+38h] [rbp-80h] BYREF
  _BYTE v12[84]; // [rsp+40h] [rbp-78h] BYREF
  int v13; // [rsp+94h] [rbp-24h]

  v11 = 0LL;
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 19);
  v5 = *((_DWORD *)a2 + 11);
  if ( v3 )
  {
    if ( (**v3)(v3, &GUID_ae02eedb_c735_4690_8d52_5a8dc20213aa, &v11) >= 0 )
    {
      memset_0(v12, 0, 0x60uLL);
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 56LL))(v11, v12) >= 0 )
      {
        v5 = v13;
      }
    }
  }
  CMonitorTransform::Initialize(
    (__int64)this + 200,
    (int *)&v10,
    (const struct CMonitorTransform *)((char *)a2 + 4),
    *(float *)a2,
    v5,
    0LL,
    0LL);
  v6 = *(_QWORD *)((char *)this + 236);
  v7 = *((_DWORD *)this + 61) - 2;
  v10 = v6;
  if ( (v7 & 0xFFFFFFFD) != 0 )
  {
    v8 = HIDWORD(v10);
    v9 = v10;
  }
  else
  {
    v8 = v10;
    v9 = HIDWORD(v10);
    v10 = __PAIR64__(v10, HIDWORD(v10));
    v6 = v10;
  }
  if ( v9 != *((_DWORD *)this + 26) || v8 != *((_DWORD *)this + 27) )
  {
    wil::com_ptr_t<IDDASwapChain,wil::err_returncode_policy>::reset((__int64 *)this + 20);
    *((_QWORD *)this + 13) = v6;
  }
  *((_BYTE *)this + 141) = 1;
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v11);
}
