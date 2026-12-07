/*
 * XREFs of ?InitializeFromSharedHandle@CResourceProxy@@IEAAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@PEAX_N@Z
 * Callers:
 *     ??$CreateProxyFromSharedHandle@VCAnimationTriggerProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCAnimationTriggerProxy@@@Z
 *     ??$CreateProxyFromSharedHandle@VCBaseGeometryProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCBaseGeometryProxy@@@Z
 *     ??$CreateProxyFromSharedHandle@VCCaptureControllerProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCCaptureControllerProxy@@@Z
 *     ??$CreateProxyFromSharedHandle@VCHolographicInteropTextureProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCHolographicInteropTextureProxy@@@Z
 *     ??$CreateProxyFromSharedHandle@VCRemoteAppRenderTargetProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCRemoteAppRenderTargetProxy@@@Z
 *     ??$CreateProxyFromSharedHandle@VCVisualSurfaceProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCVisualSurfaceProxy@@@Z
 *     ??$CreateProxyFromSharedHandle@VCVisualTargetProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCVisualTargetProxy@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CResourceProxy::InitializeFromSharedHandle(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 v5; // r11
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edi
  __int64 v11; // rax
  CBaseObject *v12; // rbx
  int v13; // eax
  int v14; // edi
  unsigned int v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = 0;
  v5 = a4;
  LOBYTE(a4) = a5;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)a3 + 104LL))(
         a3,
         v5,
         a2,
         a4,
         &v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0xB5u);
  }
  else
  {
    v10 = v16;
    v11 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
            WPF::g_pProcessHeap,
            32LL);
    v12 = (CBaseObject *)v11;
    if ( v11 )
    {
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_DWORD *)(v11 + 8) = 1;
      *(_QWORD *)v11 = &CResource::`vftable';
      *(_QWORD *)(v11 + 16) = a3;
      *(_DWORD *)(v11 + 24) = v10;
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 80LL))(a3, v10);
      v14 = v13;
      if ( v13 >= 0 )
      {
        *(_QWORD *)(a1 + 16) = v12;
        v9 = 0;
        goto LABEL_5;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x60u);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x81u);
      CBaseObject::Release(v12);
      v9 = v14;
    }
    else
    {
      v9 = -2147024882;
      v14 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x7Fu);
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0xB7u);
  }
LABEL_5:
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 112LL))(a3);
  }
  return v9;
}
