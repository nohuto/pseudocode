/*
 * XREFs of ?ProcessUpdateTransform@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_UPDATETRANSFORM@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@MW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?SetDisplayId@CDDisplaySwapChain@@QEAAXVDisplayId@@@Z
 *     ?UpdateMPOCaps@CDDisplayRenderTarget@@UEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDDisplayRenderTarget::ProcessUpdateTransform(
        CDDisplayRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_DDISPLAYRENDERTARGET_UPDATETRANSFORM *a3)
{
  int v3; // edx
  __int64 v6; // rcx
  __int128 v7; // xmm0
  float v8; // xmm3_4
  __int64 v9; // rax
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h]
  int v14; // [rsp+3Ch] [rbp-2Ch]
  __int128 v15; // [rsp+40h] [rbp-28h] BYREF

  v3 = *((_DWORD *)a3 + 2);
  if ( *((_DWORD *)this + 4613) != v3 )
  {
    *((_DWORD *)this + 4613) = v3;
    v6 = *((_QWORD *)this + 23);
    if ( v6 )
    {
      CDDisplaySwapChain::SetDisplayId(v6, v3);
    }
  }
  v7 = *((_OWORD *)a3 + 1);
  LODWORD(v12) = *((_DWORD *)a3 + 9);
  v8 = *((float *)a3 + 8);
  HIDWORD(v12) = *((_DWORD *)a3 + 10);
  v13 = *((_DWORD *)a3 + 11);
  v14 = *((_DWORD *)a3 + 12);
  v11 = *((_DWORD *)a3 + 13);
  v15 = v7;
  CMonitorTransform::Initialize(
    (__int64)this + 18160,
    (int *)this + 26,
    (struct MilRectF *)&v15,
    v8,
    v11,
    (int *)&v12,
    v12);
  *((_BYTE *)this + 141) = 1;
  CDDisplayRenderTarget::UpdateMPOCaps((CDirectFlipInfo **)this + 18);
  v9 = *((_QWORD *)this + 22);
  if ( v9 )
  {
    *(_BYTE *)(v9 + 4712) = 1;
  }
  result = 0LL;
  *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 216LL) + 579LL) = 1;
  return result;
}
