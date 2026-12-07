/*
 * XREFs of ?CreateCompositingShader@CCompositingShaderCache@@QEAAJW4D3DShaderProfileVersion@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAVCLinkedShader@@@Z
 * Callers:
 *     ?GetCompositingPixelShaderNoRef@CSurfaceShaderComposer@@QEAAJW4D3D_FEATURE_LEVEL@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAUID3D11PixelShader@@@Z
 * Callees:
 *     ??0CLinkedShader@@QEAA@PEAUID3D10Blob@@I@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddLinkedShader@CShaderCache@@IEAAJULookupKey@ShaderLinkingConfig@@PEAVCLinkedShader@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?GetCompositingShaderLookupKey@CCompositingShaderCache@@CA?AUCompositingShaderLookupKey@1@W4D3DShaderProfileVersion@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 *     ?LinkCompositingShader@@YAJW4D3DShaderProfileVersion@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAUID3D10Blob@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CCompositingShaderCache::CreateCompositingShader(
        __int64 a1,
        char a2,
        __int128 *a3,
        enum DXGI_COLOR_SPACE_TYPE a4,
        volatile signed __int32 **a5)
{
  __int128 v5; // xmm0
  char v6; // si
  signed __int32 v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // edi
  CLinkedShader *v13; // rax
  __int64 v14; // rcx
  CLinkedShader *v15; // rax
  volatile signed __int32 *v16; // rbx
  __int64 CompositingShaderLookupKey; // rax
  signed __int32 v18; // eax
  __int64 v19; // rcx
  _OWORD v21[2]; // [rsp+30h] [rbp-28h] BYREF
  struct ID3D10Blob *v22; // [rsp+70h] [rbp+18h] BYREF

  v5 = *a3;
  v6 = a4;
  v22 = 0LL;
  v21[0] = v5;
  v10 = LinkCompositingShader(a2, (unsigned __int64 *)v21, a4, &v22);
  v12 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x3Bu, 0LL);
  }
  else
  {
    v13 = (CLinkedShader *)DefaultHeap::Alloc(0x58uLL);
    if ( v13
      && (v15 = CLinkedShader::CLinkedShader(v13, v22, 0x80000000), (v16 = (volatile signed __int32 *)v15) != 0LL) )
    {
      CMILRefCountImpl::AddReference((CLinkedShader *)((char *)v15 + 8));
      v21[0] = *a3;
      CompositingShaderLookupKey = CCompositingShaderCache::GetCompositingShaderLookupKey(a2, v21, v6);
      DWORD2(v21[0]) = 0;
      *(_QWORD *)&v21[0] = CompositingShaderLookupKey;
      v18 = CShaderCache::AddLinkedShader(a1, v21, v16);
      v12 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v18, 0x43u, 0LL);
      }
      else
      {
        *a5 = v16;
      }
      CMILRefCountBaseT<IMILRefCount>::InternalRelease(v16);
    }
    else
    {
      v12 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, 0x8007000E, 0x3Fu, 0LL);
    }
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v22);
  return v12;
}
