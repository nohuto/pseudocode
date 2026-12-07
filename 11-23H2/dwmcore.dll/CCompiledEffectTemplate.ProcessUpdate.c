/*
 * XREFs of ?ProcessUpdate@CCompiledEffectTemplate@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPILEDEFFECTTEMPLATE@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?BeginCompile@CEffectCompilationService@@QEAAJPEAVCCompiledEffectTemplate@@PEAUIEffectDescription@Composition@UI@Windows@@PEAPEAVCEffectCompilationTask@@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?GetRestrictedErrorDescription@CEffectCompilationTask@@SAJPEAPEAG@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResolveAllocation@CSharedSectionBase@@QEAAPEAX_K0@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     ?SignalCompileCompletedEvent@CCompiledEffectTemplate@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCompiledEffectTemplate::ProcessUpdate(
        CCompiledEffectTemplate *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_COMPILEDEFFECTTEMPLATE *a3)
{
  CCompiledEffectTemplate *v4; // rdi
  int v5; // esi
  void *v6; // r15
  int v7; // eax
  unsigned int v8; // ebx
  struct Windows::UI::Composition::IEffectDescription *v9; // rcx
  DWORD v11; // r9d
  int v12; // ebx
  __int64 v13; // r14
  BSTR v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // edx
  signed __int32 v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // [rsp+20h] [rbp-30h]
  __int64 v20; // [rsp+20h] [rbp-30h]
  __int64 v21; // [rsp+30h] [rbp-20h]
  _QWORD v22[2]; // [rsp+40h] [rbp-10h] BYREF
  struct Windows::UI::Composition::IEffectDescription *v23; // [rsp+80h] [rbp+30h] BYREF
  BSTR bstrString; // [rsp+98h] [rbp+48h] BYREF

  v4 = this;
  v5 = 0;
  v23 = 0LL;
  if ( *((_QWORD *)this + 10) )
  {
    v8 = -2003303422;
    v19 = 34;
LABEL_12:
    v11 = v8;
    goto LABEL_17;
  }
  this = (CCompiledEffectTemplate *)CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 2), 0xA9u);
  if ( !this )
  {
    v8 = -2003303421;
    v19 = 42;
    goto LABEL_12;
  }
  *((_QWORD *)v4 + 9) = *((_QWORD *)a3 + 3);
  v6 = CSharedSectionBase::ResolveAllocation(this, *((unsigned int *)a3 + 3), *((unsigned int *)a3 + 4));
  if ( !v6 )
  {
    v8 = -2147024882;
    v19 = 49;
    goto LABEL_12;
  }
  SetRestrictedErrorInfo(0LL);
  v7 = DeserializeEffectDescription((__int64)v6, *((unsigned int *)a3 + 4), (__int64)&v23);
  v5 = v7;
  v8 = v7;
  if ( v7 < 0 )
  {
    v19 = 55;
  }
  else
  {
    v7 = CEffectCompilationService::BeginCompile(
           *(CEffectCompilationService **)(*((_QWORD *)v4 + 2) + 248LL),
           v4,
           v23,
           (struct CEffectCompilationTask **)v4 + 10);
    v8 = v7;
    if ( v7 >= 0 )
    {
      (*(void (__fastcall **)(CCompiledEffectTemplate *, _QWORD, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, 0LL, 0LL);
      v8 = 0;
      goto LABEL_7;
    }
    v19 = 58;
  }
  v11 = v7;
LABEL_17:
  MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, v11, v19, 0LL);
  CCompiledEffectTemplate::SignalCompileCompletedEvent(v4);
  if ( CNotificationResource::ShouldNotify(v4) )
  {
    v12 = -2147467259;
    v13 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 1240LL) + 40LL);
    v14 = 0LL;
    bstrString = 0LL;
    if ( v5 < 0 )
    {
      v12 = v5;
      CEffectCompilationTask::GetRestrictedErrorDescription(&bstrString);
      v14 = bstrString;
    }
    v15 = *((_QWORD *)v4 + 6);
    if ( v15 )
    {
      v16 = *(_DWORD *)(v15 + 76);
    }
    else
    {
      v16 = 0;
    }
    v22[0] = v16;
    v22[1] = *((unsigned int *)v4 + 16);
    LODWORD(v21) = v12;
    LOWORD(v20) = 1;
    v17 = CoreUICallSend(v13, (__int64)v22, 2LL, 8LL, v20, (__int64)&unk_18033C038, v21, v14);
    v8 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0x5Bu, 0LL);
    }
    SysFreeString(bstrString);
  }
  if ( v5 < 0 )
  {
    v8 = 0;
  }
LABEL_7:
  v9 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(struct Windows::UI::Composition::IEffectDescription *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  return v8;
}
