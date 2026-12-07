/*
 * XREFs of ?FindMatchingBitmap@CRenderTargetBitmapCache@@AEAA_NAEBUD2D_SIZE_U@@W4DXGI_FORMAT@@_N2PEAPEAVCScratchRenderTargetBitmap@@@Z
 * Callers:
 *     ?GetCachedTargetBitmap@CRenderTargetBitmapCache@@IEAAJAEBVCResourceTag@@UD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ?GetPixelFormatInfo@CRenderTargetBitmap@@UEBA?AUPixelFormatInfo@@XZ
 *     ?GetSize@CRenderTargetBitmap@@UEBA?AUD2D_SIZE_U@@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@@@IEAAKXZ
 *     ?IsHardwareProtected@CRenderTargetBitmap@@UEBA_NXZ
 *     ?IsValid@CRenderTargetBitmap@@UEBAJXZ
 *     ?Remove@?$DynArray@PEAVCScratchRenderTargetBitmap@@$0A@@@QEAAHAEBQEAVCScratchRenderTargetBitmap@@@Z
 *     ?RemoveAt@?$DynArray@PEAVCScratchRenderTargetBitmap@@$0A@@@QEAAJI@Z
 *     __security_check_cookie
 */

char __fastcall CRenderTargetBitmapCache::FindMatchingBitmap(
        CRenderTargetBitmapCache *this,
        const struct D2D_SIZE_U *a2,
        enum DXGI_FORMAT a3,
        char a4,
        bool a5,
        struct CScratchRenderTargetBitmap **a6)
{
  UINT32 v8; // ecx
  float v9; // xmm6_4
  unsigned int v10; // r13d
  char v11; // si
  UINT32 v12; // eax
  struct CScratchRenderTargetBitmap *v13; // rbx
  float v14; // xmm8_4
  __int64 v15; // rdi
  _DWORD *PixelFormatInfo; // rax
  UINT32 width; // eax
  float v18; // xmm1_4
  UINT32 v21; // [rsp+28h] [rbp-90h] BYREF
  UINT32 v22; // [rsp+2Ch] [rbp-8Ch]
  enum DXGI_FORMAT v23; // [rsp+30h] [rbp-88h]
  __int64 v24; // [rsp+38h] [rbp-80h] BYREF
  struct CScratchRenderTargetBitmap **v25; // [rsp+40h] [rbp-78h]
  _DWORD v26[4]; // [rsp+48h] [rbp-70h] BYREF

  v8 = a2->width + 63;
  v9 = FLOAT_3_4028235e38;
  v10 = *((_DWORD *)this + 6);
  v25 = a6;
  v11 = 0;
  v12 = a2->height + 63;
  v23 = a3;
  v13 = 0LL;
  v24 = 0LL;
  v14 = 1.0 / (float)(int)((v8 & 0xFFFFFFC0) * (v12 & 0xFFFFFFC0));
  if ( !v10 )
  {
    goto LABEL_14;
  }
  while ( 1 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)this + 8LL * --v10);
    if ( (int)CRenderTargetBitmap::IsValid((CRenderTargetBitmap *)(v15 + 192)) < 0 )
    {
      DynArray<CScratchRenderTargetBitmap *,0>::RemoveAt((__int64)this, v10);
      *(_BYTE *)(v15 + 176) = 0;
      CMILRefCountBaseT<IUnknown>::InternalRelease((volatile signed __int32 *)v15);
      goto LABEL_11;
    }
    PixelFormatInfo = CRenderTargetBitmap::GetPixelFormatInfo(v15 + 216, v26);
    if ( v23 == *PixelFormatInfo && a4 == CRenderTargetBitmap::IsHardwareProtected((CRenderTargetBitmap *)(v15 + 192)) )
    {
      CRenderTargetBitmap::GetSize((CRenderTargetBitmap *)(v15 + 240), &v21);
      width = a2->width;
      if ( !a5 )
      {
        if ( v21 >= width && v22 >= a2->height )
        {
          v18 = (float)(int)(v21 * v22);
          if ( (float)(v18 * v14) < 4.0 && v9 > v18 )
          {
            v13 = (struct CScratchRenderTargetBitmap *)v15;
            v9 = (float)(int)(v21 * v22);
            v24 = v15;
          }
        }
        goto LABEL_11;
      }
      if ( v21 == width && v22 == a2->height )
      {
        break;
      }
    }
LABEL_11:
    if ( !v10 )
    {
      goto LABEL_12;
    }
  }
  v13 = (struct CScratchRenderTargetBitmap *)v15;
  v24 = v15;
LABEL_12:
  if ( v13 )
  {
    DynArray<CScratchRenderTargetBitmap *,0>::Remove((__int64 *)this, &v24);
    v11 = 1;
  }
LABEL_14:
  *v25 = v13;
  return v11;
}
