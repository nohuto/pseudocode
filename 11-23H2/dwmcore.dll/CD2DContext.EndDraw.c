/*
 * XREFs of ?EndDraw@CD2DContext@@AEAAJXZ
 * Callers:
 *     ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?PopTarget@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAPEAVIDeviceTarget@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Optimize@?$ShrinkableArray@PEAVCBatchCommand@@U?$UniqueLifetime@PEAVCBatchCommand@@@@@@QEAAXXZ
 *     ?Optimize@?$ShrinkableArray@PEAVCDrawListEntryBatch@@U?$RefCountLifetime@PEAVCDrawListEntryBatch@@@@@@QEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0qq_EventWriteTransfer
 */

__int64 __fastcall CD2DContext::EndDraw(CD2DContext *this)
{
  signed __int32 v2; // eax
  __int64 v3; // rcx
  int v4; // esi
  __int64 v6; // rax

  if ( *((_BYTE *)this + 437) )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      McTemplateU0qq_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT_Start,
        17,
        0);
    }
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 25) + 392LL))(
           *((_QWORD *)this + 25),
           0LL,
           0LL);
    v4 = v2;
    if ( v2 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v3, 0LL, 0, v2, 0x6FAu, 0LL);
    }
    *(_WORD *)((char *)this + 437) = 0;
    if ( !*((_DWORD *)this + 41) )
    {
      *((_DWORD *)this + 41) = 512;
      ShrinkableArray<CBatchCommand *,UniqueLifetime<CBatchCommand *>>::Optimize((__int64)this + 8);
      ShrinkableArray<CBatchCommand *,UniqueLifetime<CBatchCommand *>>::Optimize((__int64)this + 48);
      ShrinkableArray<CDrawListEntryBatch *,RefCountLifetime<CDrawListEntryBatch *>>::Optimize((__int64)this + 88);
    }
    --*((_DWORD *)this + 41);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      McTemplateU0qq_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT_Stop,
        17,
        0);
    }
  }
  else
  {
    v6 = (__int64)this + 1072;
    if ( !this )
    {
      v6 = 1088LL;
    }
    v4 = *(_DWORD *)v6;
    if ( *(int *)v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(1088LL, 0LL, 0, v4, 0x707u, 0LL);
    }
  }
  return CD3DDevice::TranslateDXGIorD3DErrorInContext(((unsigned __int64)this - 16) & -(__int64)(this != 0LL), v4, 0);
}
