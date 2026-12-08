/*
 * XREFs of ?RestoreState@CExternalLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?ApplyState@CExternalLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopDeviceTransform@CDrawingContext@@IEAAXAEBVCMILMatrix@@@Z
 *     ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CExternalLayer::RestoreState(CExternalLayer *this, struct CDrawingContext *a2, __int64 a3)
{
  signed __int32 v5; // eax
  __int64 v6; // rcx
  struct Windows::Foundation::Numerics::float4x4 *v7; // r8
  unsigned __int32 v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  signed __int32 v11; // eax
  __int64 v12; // rcx
  signed __int32 v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  signed __int32 v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  signed __int32 v20; // eax
  __int64 v21; // rcx
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_LAYEREVENT_EndExternalLayer_Start,
      a3,
      1u,
      &v22);
  }
  v5 = (*(__int64 (__fastcall **)(CExternalLayer *, struct CDrawingContext *, __int64))(*(_QWORD *)this + 32LL))(
         this,
         a2,
         a3);
  v8 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0xD3u, 0LL);
  }
  else
  {
    v9 = *((_QWORD *)this + 5);
    if ( v9 )
    {
      *((_QWORD *)a2 + 1009) = v9;
    }
    if ( *((_BYTE *)this + 34) )
    {
      v10 = *((_DWORD *)a2 + 796);
      if ( v10 )
      {
        *((_DWORD *)a2 + 796) = v10 - 1;
      }
      --*(_QWORD *)(*((_QWORD *)a2 + 113) - 184LL);
      *((_BYTE *)a2 + 8169) = 1;
      *((_BYTE *)this + 34) = 0;
    }
    if ( *((_BYTE *)this + 33) && (v11 = CDrawingContext::PopRenderTargetInternal(a2, 0), v8 = v11, v11 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0xE4u, 0LL);
    }
    else
    {
      if ( *((_BYTE *)this + 32) )
      {
        CDrawingContext::PopDeviceTransform(a2, (CExternalLayer *)((char *)this + 48), v7);
        *((_BYTE *)this + 32) = 0;
      }
      v13 = (*(__int64 (__fastcall **)(CExternalLayer *, struct CDrawingContext *))(*(_QWORD *)this + 40LL))(this, a2);
      v8 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0xEDu, 0LL);
      }
      else
      {
        v15 = *(_QWORD *)this;
        if ( *((_BYTE *)a2 + 193) )
        {
          v20 = (*(__int64 (__fastcall **)(CExternalLayer *, struct CDrawingContext *))(v15 + 56))(this, a2);
          v8 = v20;
          if ( v20 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v21, 0LL, 0, v20, 0xF6u, 0LL);
          }
        }
        else
        {
          v16 = (*(__int64 (__fastcall **)(CExternalLayer *, struct CDrawingContext *))(v15 + 48))(this, a2);
          v8 = v16;
          if ( v16 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0xFAu, 0LL);
          }
        }
      }
    }
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_LAYEREVENT_EndExternalLayer_Stop,
      v18,
      1u,
      &v22);
  }
  return v8;
}
