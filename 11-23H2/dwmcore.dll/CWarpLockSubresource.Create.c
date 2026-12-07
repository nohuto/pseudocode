/*
 * XREFs of ?Create@CWarpLockSubresource@@SAJPEAVCD3DDevice@@PEAUID3D11Texture2D@@IPEAPEAV1@@Z
 * Callers:
 *     ?CopyTexture2D@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@IAEBUPixelFormatInfo@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVIBitmapDest@@HH@Z
 *     ?TryFastWarpLock@CD2DBitmap@@IEBA_NPEAPEAEPEAI1PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0CWarpLockSubresource@@IEAA@PEAVIWarpPrivateAPI@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CWarpLockSubresource@@IEAAJPEAUID3D11Texture2D@@I@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CWarpLockSubresource::Create(
        struct CD3DDevice *a1,
        struct ID3D11Texture2D *a2,
        int a3,
        struct CWarpLockSubresource **a4)
{
  struct IWarpPrivateAPI *v5; // rbx
  CWarpLockSubresource *v8; // rax
  __int64 v9; // rcx
  CWarpLockSubresource *v10; // rax
  CWarpLockSubresource *v11; // rdi
  signed __int32 v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // ebx

  *a4 = 0LL;
  v5 = (struct IWarpPrivateAPI *)*((_QWORD *)a1 + 71);
  if ( v5 )
  {
    v8 = (CWarpLockSubresource *)DefaultHeap::Alloc(0x38uLL);
    if ( v8 && (v10 = CWarpLockSubresource::CWarpLockSubresource(v8, v5), (v11 = v10) != 0LL) )
    {
      CMILRefCountImpl::AddReference((CWarpLockSubresource *)((char *)v10 + 8));
      v12 = CWarpLockSubresource::Initialize(v11, a2, a3);
      v14 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x1Cu, 0LL);
        CMILRefCountBaseT<IUnknown>::InternalRelease((volatile signed __int32 *)v11);
      }
      else
      {
        *a4 = v11;
      }
    }
    else
    {
      v14 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, 0x8007000E, 0x1Au, 0LL);
    }
  }
  else
  {
    v14 = -2003292287;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)a1, 0LL, 0, 0x88982F81, 0x22u, 0LL);
  }
  return v14;
}
