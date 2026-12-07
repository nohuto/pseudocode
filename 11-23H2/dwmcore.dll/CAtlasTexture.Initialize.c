/*
 * XREFs of ?Initialize@CAtlasTexture@@AEAAJPEAVCD3DDevice@@I@Z
 * Callers:
 *     ?Create@CAtlasTexture@@SAJPEAVCD3DDevice@@IPEAPEAV1@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??4?$ComPtr@VIRenderTargetBitmap@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GenerateWhitePixel@CAtlasTexture@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@VIRenderTargetBitmap@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CAtlasTexture::Initialize(CAtlasTexture *this, struct CD3DDevice *a2, UINT32 a3)
{
  __int64 v3; // rax
  signed __int32 v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  char *v10; // rcx
  LPVOID v11; // rax
  void *v12; // rcx
  void *v13; // rcx
  _DWORD v15[4]; // [rsp+40h] [rbp-40h] BYREF
  const char *v16; // [rsp+50h] [rbp-30h] BYREF
  int v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h] BYREF
  int v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+6Ch] [rbp-14h]
  int v21; // [rsp+70h] [rbp-10h]
  char v22; // [rsp+74h] [rbp-Ch]
  struct IRenderTargetBitmap *v23; // [rsp+A8h] [rbp+28h] BYREF
  struct D2D_SIZE_U v24; // [rsp+B8h] [rbp+38h] BYREF

  v3 = *((_QWORD *)a2 + 112);
  v23 = 0LL;
  v15[2] = 0;
  v20 = 0;
  v18 = v3;
  v19 = DisplayId::None;
  v21 = 0;
  v15[0] = 87;
  v15[1] = 1;
  v24.width = 2048;
  v24.height = a3;
  v22 = 0;
  Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease((__int64 *)&v23);
  v17 = 17;
  v16 = "DWM Atlas surface";
  v7 = CD3DDevice::CreateRenderTargetBitmap(
         (__int64)a2,
         (const struct CResourceTag *)&v16,
         &v24,
         (const struct PixelFormatInfo *)v15,
         (struct RenderTargetInfo *)&v18,
         0,
         &v23);
  v9 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v7, 0x47u, 0LL);
  }
  else
  {
    v10 = (char *)v23 + *(int *)(*((_QWORD *)v23 + 1) + 8LL) + 8;
    (*(void (__fastcall **)(char *, CAtlasTexture *))(*(_QWORD *)v10 + 40LL))(v10, this);
    Microsoft::WRL::ComPtr<IRenderTargetBitmap>::operator=((__int64 *)this + 1, (__int64 *)&v23);
    *((_DWORD *)this + 6) = a3 - 1;
    *((_DWORD *)this + 7) = a3 - 1;
    v11 = DefaultHeap::Alloc(saturated_mul(a3 - 1, 8uLL));
    v12 = (void *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = v11;
    if ( v12 )
    {
      operator delete(v12);
    }
    v13 = (void *)*((_QWORD *)this + 2);
    if ( v13 )
    {
      memset_0(v13, 0, 8LL * *((unsigned int *)this + 6));
      CAtlasTexture::GenerateWhitePixel(this);
    }
    else
    {
      v9 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(0LL, 0LL, 0, 0x8007000E, 0x58u, 0LL);
    }
  }
  Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease((__int64 *)&v23);
  return v9;
}
