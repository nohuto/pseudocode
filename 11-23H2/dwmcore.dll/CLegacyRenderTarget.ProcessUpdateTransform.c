/*
 * XREFs of ?ProcessUpdateTransform@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_UPDATETRANSFORM@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@MW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 *     ?UpdateTransform@CDDARenderTarget@@QEAAXAEBVCMonitorTransform@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLegacyRenderTarget::ProcessUpdateTransform(
        CLegacyRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_LEGACYRENDERTARGET_UPDATETRANSFORM *a3)
{
  int v3; // edx
  __int128 v6; // xmm0
  float v7; // xmm3_4
  CDDARenderTarget *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 result; // rax
  __int64 v12; // rcx
  int v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+38h] [rbp-C8h]
  int v16; // [rsp+3Ch] [rbp-C4h]
  __int128 v17; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[192]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = *((_DWORD *)a3 + 2);
  if ( *((_DWORD *)this + 4617) != v3 )
  {
    *((_DWORD *)this + 4617) = v3;
    v12 = *((_QWORD *)this + 23);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 240LL))(v12);
    }
  }
  CLegacyRenderTarget::EnsureDXGIOutput(this);
  v6 = *((_OWORD *)a3 + 1);
  LODWORD(v14) = *((_DWORD *)a3 + 9);
  v7 = *((float *)a3 + 8);
  HIDWORD(v14) = *((_DWORD *)a3 + 10);
  v15 = *((_DWORD *)a3 + 11);
  v16 = *((_DWORD *)a3 + 12);
  v13 = *((_DWORD *)a3 + 13);
  v17 = v6;
  CMonitorTransform::Initialize(
    (__int64)this + 18168,
    (int *)this + 26,
    (struct MilRectF *)&v17,
    v7,
    v13,
    (int *)&v14,
    v14);
  *((_BYTE *)this + 141) = 1;
  CLegacyRenderTarget::UpdateMPOCaps((CDirectFlipInfo **)this + 18);
  v8 = (CDDARenderTarget *)*((_QWORD *)this + 24);
  if ( v8 )
  {
    CDDARenderTarget::UpdateTransform(v8, (CLegacyRenderTarget *)((char *)this + 18168));
  }
  v9 = *((_QWORD *)this + 22);
  if ( v9 && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 32LL))(v9, v18) >= 0 )
  {
    *((_BYTE *)this + 18697) = (v18[108] & 8) != 0;
  }
  v10 = *((_QWORD *)this + 21);
  if ( v10 )
  {
    *(_BYTE *)(v10 + 4712) = 1;
  }
  result = 0LL;
  *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 216LL) + 579LL) = 1;
  return result;
}
