/*
 * XREFs of ?OnCompilationCompleted@CCompiledEffectTemplate@@QEAAJXZ
 * Callers:
 *     ?HandleCompletedTasks@CEffectCompilationService@@AEAAJXZ
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     ?SignalCompileCompletedEvent@CCompiledEffectTemplate@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCompiledEffectTemplate::OnCompilationCompleted(CCompiledEffectTemplate *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rsi
  CNotificationResource *v4; // rcx
  __int64 v5; // r9
  __int64 v6; // rax
  unsigned int v7; // r10d
  signed __int32 v8; // eax
  __int64 v9; // rcx
  CNotificationResource *v11; // rcx
  __int64 ChannelCallbackId; // rcx
  __int64 v13; // rax
  unsigned int v14; // r10d
  int v15; // r9d
  __int64 v16; // r8
  signed __int32 v17; // eax
  __int64 v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-38h]
  __int64 v20; // [rsp+30h] [rbp-28h]
  __int64 v21; // [rsp+40h] [rbp-18h] BYREF
  __int64 v22; // [rsp+48h] [rbp-10h]

  v2 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1240LL) + 40LL);
  CCompiledEffectTemplate::SignalCompileCompletedEvent(this);
  if ( *(_DWORD *)(*((_QWORD *)this + 10) + 64LL) == 2 )
  {
    if ( CNotificationResource::ShouldNotify(this) )
    {
      ChannelCallbackId = (unsigned int)CNotificationResource::GetChannelCallbackId(v11);
      v13 = *((unsigned int *)this + 16);
      LODWORD(v20) = v15;
      v21 = ChannelCallbackId;
      v22 = v13;
      LOWORD(v19) = 1;
      v17 = CoreUICallSend(v3, (__int64)&v21, v14, 8LL, v19, (__int64)&unk_18033C038, v20, v16);
      v2 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0x8Eu, 0LL);
      }
    }
  }
  else if ( *(_DWORD *)(*((_QWORD *)this + 10) + 64LL) == 3 )
  {
    if ( CNotificationResource::ShouldNotify(this)
      && (v5 = (unsigned int)CNotificationResource::GetChannelCallbackId(v4),
          v6 = *((unsigned int *)this + 16),
          v21 = v5,
          v22 = v6,
          LOWORD(v19) = 0,
          v8 = CoreUICallSend(v3, (__int64)&v21, v7, 8LL, v19, (__int64)&unk_18033C02E, v20),
          v2 = v8,
          v8 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x80u, 0LL);
    }
    else
    {
      (*(void (__fastcall **)(CCompiledEffectTemplate *, _QWORD, _QWORD))(*(_QWORD *)this + 72LL))(this, 0LL, 0LL);
    }
  }
  return v2;
}
