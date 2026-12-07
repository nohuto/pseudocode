/*
 * XREFs of ?Create@CHolographicFrameProcessor@@SAJPEAVCComposition@@IPEAXW4DXGI_FORMAT@@IIPEAPEAV1@@Z
 * Callers:
 *     ?ProcessBindData@CVirtualMonitorCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VIRTUALMONITORCAPTURERENDERTARGET_BINDDATA@@@Z
 * Callees:
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CHolographicFrameProcessor@@AEAAJPEAVCComposition@@IPEAXW4DXGI_FORMAT@@II@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CHolographicFrameProcessor::Create(
        struct CComposition *a1,
        int a2,
        void *a3,
        enum DXGI_FORMAT a4,
        void *a5,
        unsigned int a6,
        struct CHolographicFrameProcessor **a7)
{
  CHolographicFrameProcessor *v10; // rax
  CHolographicFrameProcessor *v11; // rbx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  unsigned __int32 v14; // edi
  enum DXGI_FORMAT v16; // [rsp+20h] [rbp-28h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v10 = (CHolographicFrameProcessor *)DefaultHeap::AllocClear(0x98uLL);
  v11 = v10;
  if ( !v10 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  *((_DWORD *)v10 + 4) = 0;
  *((_QWORD *)v10 + 6) = 0LL;
  *((_QWORD *)v10 + 11) = 0LL;
  *((_QWORD *)v10 + 12) = 0LL;
  *((_QWORD *)v10 + 13) = 0LL;
  *(_QWORD *)v10 = &CHolographicFrameProcessor::`vftable'{for `IHolographicFrameProcessor'};
  *((_QWORD *)v10 + 1) = &CHolographicFrameProcessor::`vftable'{for `CMILCOMBaseT<IUnknown>'};
  *((_QWORD *)v10 + 3) = &CHolographicFrameProcessor::`vftable'{for `IFlipPresentCallback'};
  *((_QWORD *)v10 + 4) = &CHolographicFrameProcessor::`vftable'{for `IFlipContentCallback'};
  *((_QWORD *)v10 + 5) = &CHolographicFrameProcessor::`vftable'{for `IHolographicWin32kInteropTexture'};
  *((_QWORD *)v10 + 15) = 0LL;
  *((_QWORD *)v10 + 16) = 0LL;
  *((_QWORD *)v10 + 17) = 0LL;
  ((void (__fastcall *)(CHolographicFrameProcessor *))CHolographicFrameProcessor::`vftable'{for `IHolographicFrameProcessor'})(v10);
  v12 = CHolographicFrameProcessor::Initialize(v11, a1, a2, a3, v16, (unsigned int)a5, a6);
  v14 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x5Bu, 0LL);
    (*(void (__fastcall **)(CHolographicFrameProcessor *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  else
  {
    *a7 = v11;
  }
  return v14;
}
