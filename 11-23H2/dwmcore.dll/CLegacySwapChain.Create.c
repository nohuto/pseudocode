/*
 * XREFs of ?Create@CLegacySwapChain@@KAJPEAVCD3DDevice@@AEBUDXGI_OUTPUT_DWM_DESC@@PEAUIDXGISwapChainDWM1@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@FrontBufferRender@@PEAPEAVILegacySwapChain@@@Z
 * Callers:
 *     ?CreateLegacySwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@I_NPEAPEAVILegacySwapChain@@@Z
 * Callees:
 *     ??0CLegacySwapChain@@IEAA@PEAVCD3DDevice@@PEAUIDXGISwapChainDWM1@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@U_LUID@@IIIAEBUDXGI_RATIONAL@@_K6IW4Enum@FrontBufferRender@@@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ValidateMinMaxVBlankDuration@@YAXAEBUDXGI_OUTPUT_DWM_DESC@@PEA_K1PEAI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLegacySwapChain::Create(
        struct CD3DDevice *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct RenderTargetInfo *a5,
        int a6,
        _QWORD *a7)
{
  signed __int32 v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // rcx
  LPVOID v15; // r10
  __int64 v16; // rax
  _QWORD *v17; // rbx
  __int64 v18; // rcx
  signed __int32 v19; // eax
  __int64 v20; // rcx
  char *v22; // rcx
  unsigned int v23; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v24; // [rsp+88h] [rbp-A0h] BYREF
  LONGLONG v25[2]; // [rsp+90h] [rbp-98h] BYREF
  char v26[40]; // [rsp+A0h] [rbp-88h] BYREF
  int v27; // [rsp+C8h] [rbp-60h]

  *a7 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 80LL))(a3, v26);
  v13 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0x3Au, 0LL);
  }
  else
  {
    ValidateMinMaxVBlankDuration((const struct DXGI_OUTPUT_DWM_DESC *)a2, v25, (LONGLONG *)&v24, &v23);
    v15 = DefaultHeap::Alloc(0x1C0uLL);
    if ( v15
      && (v16 = CLegacySwapChain::CLegacySwapChain(
                  (__int64)v15,
                  a1,
                  a3,
                  a4,
                  a5,
                  *(struct _LUID *)a2,
                  v27,
                  *(_DWORD *)(a2 + 8),
                  *(_DWORD *)(a2 + 12),
                  (struct DXGI_RATIONAL *)(a2 + 40),
                  v25[0],
                  v24,
                  v23,
                  a6,
                  1),
          (v17 = (_QWORD *)v16) != 0LL) )
    {
      v18 = v16 + *(int *)(*(_QWORD *)(v16 + 8) + 4LL) + 8LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
      v19 = (*(__int64 (__fastcall **)(_QWORD *))(*v17 + 264LL))(v17);
      v13 = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, v19, 0x53u, 0LL);
        v22 = (char *)v17 + *(int *)(v17[1] + 4LL) + 8;
        (*(void (__fastcall **)(char *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      else
      {
        *a7 = (char *)v17 + *(int *)(v17[1] + 16LL) + 8;
      }
    }
    else
    {
      v13 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, 0x8007000E, 0x51u, 0LL);
    }
  }
  return v13;
}
