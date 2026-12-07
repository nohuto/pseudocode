/*
 * XREFs of ?ValidateLuidAndMonitor@CDisplayManager@@QEAAJU_LUID@@PEAUHMONITOR__@@@Z
 * Callers:
 *     ?OpenSharedSurfaceRenderTarget@CMagnifierRenderTarget@@AEAAJPEAXU_LUID@@PEAUHMONITOR__@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalGetAdapter@CDisplayManager@@AEAAJU_LUID@@PEAPEAUIDXGIAdapter1@@@Z
 *     ?InternalValidateMonitor@CDisplayManager@@AEAAJPEAUIDXGIAdapter1@@PEAUHMONITOR__@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 */

__int64 __fastcall CDisplayManager::ValidateLuidAndMonitor(_RTL_CRITICAL_SECTION *this, struct _LUID a2, HMONITOR a3)
{
  signed __int32 Adapter; // eax
  CDisplayManager *v5; // rcx
  unsigned int v6; // ebx
  signed __int32 v7; // eax
  __int64 v8; // rcx
  _RTL_CRITICAL_SECTION *v10; // [rsp+40h] [rbp+8h] BYREF
  struct IDXGIAdapter1 *v11; // [rsp+58h] [rbp+20h] BYREF

  v10 = this;
  v11 = 0LL;
  Adapter = CDisplayManager::InternalGetAdapter(this, a2, &v11);
  LODWORD(v10) = Adapter;
  v6 = Adapter;
  if ( Adapter < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v5, &dword_1803BA0C8, 2u, Adapter, 0x18u, 0LL);
LABEL_5:
    TranslateDXGIorD3DErrorInContext(v6, 4, &v10);
    v6 = (unsigned int)v10;
    goto LABEL_6;
  }
  v7 = CDisplayManager::InternalValidateMonitor(v5, v11, a3);
  LODWORD(v10) = v7;
  v6 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v8, &dword_1803BA0C8, 2u, v7, 0x1Cu, 0LL);
    goto LABEL_5;
  }
LABEL_6:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v11);
  return v6;
}
