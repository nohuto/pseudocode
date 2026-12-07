/*
 * XREFs of ?Compile_WorkerThread@CEffectCompilationTask@@AEAAXXZ
 * Callers:
 *     _lambda_193e8a4e6d1693db3d1863bd3aa4b00f_::_lambda_invoker_cdecl_
 * Callees:
 *     ??_GCCompiledEffectCache@@QEAAPEAXI@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?GetRestrictedErrorDescription@CEffectCompilationTask@@SAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnTaskCompleted_AnyThread@CEffectCompilationService@@AEAAXPEAVCEffectCompilationTask@@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0p_EventWriteTransfer
 */

void __fastcall CEffectCompilationTask::Compile_WorkerThread(CEffectCompilationTask *this)
{
  __int64 v2; // rcx
  int v3; // esi
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  void (__fastcall ***v6)(_QWORD); // rcx
  CCompiledEffectCache *v7; // rcx
  CEffectCompilationService *v8; // rcx
  OLECHAR *v9; // rbp
  DWORD LastError; // ebx
  void (__fastcall ***v11)(_QWORD); // [rsp+50h] [rbp+8h] BYREF

  v11 = 0LL;
  SetRestrictedErrorInfo(0LL);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0p_EventWriteTransfer(v2, &EVTDESC_COMPILE_EFFECT_Start, (__int64)this);
  }
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v11);
  v3 = CompileEffectDescription(*((_QWORD *)this + 6), (__int64)&v11);
  if ( v3 < 0 )
  {
    v9 = (OLECHAR *)*((_QWORD *)this + 10);
    if ( v9 )
    {
      LastError = GetLastError();
      SysFreeString(v9);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 10) = 0LL;
    CEffectCompilationTask::GetRestrictedErrorDescription((unsigned __int16 **)this + 10);
  }
  else
  {
    v4 = DefaultHeap::Alloc(0x28uLL);
    v5 = v4;
    if ( v4 )
    {
      v6 = v11;
      *v4 = 0LL;
      v4[1] = 0LL;
      *((_DWORD *)v4 + 4) = 0;
      v4[3] = this;
      v4[4] = v6;
      if ( v6 )
      {
        (**v6)(v6);
      }
    }
    else
    {
      v5 = 0LL;
    }
    v7 = (CCompiledEffectCache *)*((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = v5;
    if ( v7 )
    {
      CCompiledEffectCache::`scalar deleting destructor'(v7);
    }
    if ( !*((_QWORD *)this + 9) )
    {
      v3 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast((__int64)v7, 0LL, 0, 0x8007000E, 0xB8u, 0LL);
    }
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0p_EventWriteTransfer((__int64)v7, &EVTDESC_COMPILE_EFFECT_Stop, (__int64)this);
  }
  v8 = (CEffectCompilationService *)*((_QWORD *)this + 1);
  *((_DWORD *)this + 22) = v3;
  *((_DWORD *)this + 16) = (v3 >> 31) + 3;
  CEffectCompilationService::OnTaskCompleted_AnyThread(v8, this, 0);
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v11);
}
