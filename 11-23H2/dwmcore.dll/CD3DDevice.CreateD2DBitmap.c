/*
 * XREFs of ?CreateD2DBitmap@CD3DDevice@@QEAAJPEAX_NW4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MMPEAPEAVCD2DBitmap@@@Z
 * Callers:
 *     ?EnsureD2DBitmap@CDxHandleBitmapRealization@@MEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CD2DBitmap@@KAJPEAVCD2DResourceManager@@_NPEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@IPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenSharedTexture@CD3DDevice@@QEAAJPEAUD3D11_TEXTURE2D_DESC@@PEAUD3D11_SUBRESOURCE_DATA@@PEAX_NPEAPEAUID3D11Texture2D@@@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CD3DDevice::CreateD2DBitmap(
        __int64 a1,
        __int64 a2,
        struct D3D11_SUBRESOURCE_DATA *a3,
        unsigned int a4,
        int a5,
        int a6,
        unsigned int a7,
        int a8,
        __int64 *a9)
{
  int v11; // ebx
  int v12; // eax
  __int64 v13; // rdx
  struct CD2DResourceManager *v14; // rcx
  unsigned int v15; // ebx
  DWORD v17; // r9d
  unsigned int v18; // [rsp+20h] [rbp-81h]
  __int64 v19; // [rsp+38h] [rbp-69h]
  struct ID3D11Texture2D *v20; // [rsp+50h] [rbp-51h] BYREF
  __int128 v21; // [rsp+58h] [rbp-49h] BYREF
  int v22; // [rsp+68h] [rbp-39h]
  __int64 v23; // [rsp+6Ch] [rbp-35h]
  int v24; // [rsp+74h] [rbp-2Dh]
  D3D11_TEXTURE2D_DESC v25; // [rsp+78h] [rbp-29h] BYREF

  v20 = 0LL;
  v23 = 0LL;
  v24 = 0;
  *a9 = 0LL;
  v11 = *(_DWORD *)(a1 + 1088);
  memset(&v25, 0, sizeof(v25));
  if ( v11 < 0 )
  {
    v17 = v11;
    v18 = 932;
    goto LABEL_9;
  }
  v12 = CD3DDevice::OpenSharedTexture((CD3DDevice *)a1, &v25, a3, a2, (bool)a3, &v20);
  v11 = v12;
  if ( v12 < 0 )
  {
    v18 = 938;
    goto LABEL_7;
  }
  v14 = *(struct CD2DResourceManager **)(a1 + 184);
  v22 = 0;
  LODWORD(v21) = v25.Format;
  HIDWORD(v21) = a8;
  *(_QWORD *)((char *)&v21 + 4) = __PAIR64__(a7, a4);
  v12 = CD2DBitmap::Create(v14, v13, (__int64)v20, (__int64)&v25, &v21, a5, a6, v19, a9);
  v11 = v12;
  if ( v12 < 0 )
  {
    v18 = 959;
LABEL_7:
    v17 = v12;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(a1, &dword_1802EE308, 2u, v17, v18, 0LL);
  }
  v15 = CD3DDevice::TranslateDXGIorD3DErrorInContext(a1, v11, 0);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v20);
  return v15;
}
