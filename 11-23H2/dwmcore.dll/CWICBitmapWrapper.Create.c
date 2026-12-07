/*
 * XREFs of ?Create@CWICBitmapWrapper@@SAJPEAUIWICBitmapSource@@PEAPEAVID2DBitmapCacheSource@@@Z
 * Callers:
 *     ?Create@CWICBitmapRealization@@SAJPEAUIWICBitmapSource@@PEAPEAVIBitmapRealization@@@Z
 *     ?HrCreateBitmapFromWICBitmapSource@@YAJPEAUIWICBitmapSource@@PEAPEAVIBitmapSource@@@Z
 * Callees:
 *     ??0CWICBitmapWrapper@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?HrInit@CWICBitmapWrapper@@IEAAJPEAUIWICBitmapSource@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapSource@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memset_0
 */

__int64 __fastcall CWICBitmapWrapper::Create(struct IWICBitmapSource *a1, struct ID2DBitmapCacheSource **a2)
{
  CWICBitmapWrapper *v4; // rax
  __int64 v5; // rcx
  CWICBitmapWrapper *v6; // rbx
  CWICBitmapWrapper *v7; // rax
  CWICBitmapWrapper *v8; // rbx
  signed __int32 v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // edi

  *a2 = 0LL;
  v4 = (CWICBitmapWrapper *)operator new(0xC8uLL);
  v6 = v4;
  if ( v4 && (memset_0(v4, 0, 0xC8uLL), v7 = CWICBitmapWrapper::CWICBitmapWrapper(v6), (v8 = v7) != 0LL) )
  {
    CMILRefCountImpl::AddReference((CWICBitmapWrapper *)((char *)v7 + 16));
    v9 = CWICBitmapWrapper::HrInit(v8, a1);
    v11 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0x1Bu, 0LL);
      CMILRefCountBaseT<IBitmapSource>::InternalRelease((volatile signed __int32 *)v8);
    }
    else
    {
      *a2 = (CWICBitmapWrapper *)((char *)v8 + 136);
    }
  }
  else
  {
    v11 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, 0x8007000E, 0x19u, 0LL);
  }
  return v11;
}
