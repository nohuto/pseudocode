/*
 * XREFs of ?Create@CImmersiveState@@SAJPEAPEAV1@_K@Z
 * Callers:
 *     ?_FadeWindow@CFade@@IEAAJPEAVCWindowData@@_N@Z
 *     ?_SetupHighZOrderStaticWindows@CTransitionVisualController@@IEAAJXZ
 *     ?Activate@CLivePreview@@QEAAJXZ
 *     ?OnBeginTransitionRequest@CAppLaunchSwitch@@UEAAJXZ
 *     ?OnEndTransitionRequest@CAppArrangementImmediate@@EEAAJXZ
 *     ?ShouldAnimateShowWindow@CStoryboard@@SA_NPEBVCWindowData@@@Z
 * Callees:
 *     ?Initialize@CImmersiveState@@AEAAJ_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveState::Create(struct CImmersiveState **a1, __int64 a2)
{
  __int64 v4; // rax
  volatile signed __int32 *v5; // rbx
  int v6; // eax
  unsigned int v7; // edi

  *a1 = 0LL;
  v4 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
         WPF::g_pProcessHeap,
         88LL);
  v5 = (volatile signed __int32 *)v4;
  if ( !v4 )
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x18u);
    return v7;
  }
  *(_DWORD *)(v4 + 8) = 1;
  *(_QWORD *)v4 = &CImmersiveState::`vftable';
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(v4 + 24) = 0LL;
  *(_DWORD *)(v4 + 32) = 0;
  *(_DWORD *)(v4 + 36) = 0;
  *(_DWORD *)(v4 + 40) = 0;
  *(_QWORD *)(v4 + 48) = 0LL;
  *(_QWORD *)(v4 + 64) = 0LL;
  *(_BYTE *)(v4 + 56) = 0;
  *(_OWORD *)(v4 + 72) = 0LL;
  v6 = CImmersiveState::Initialize((CImmersiveState *)v4, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x1Au);
    goto LABEL_5;
  }
  *a1 = (struct CImmersiveState *)v5;
  if ( v5 )
  {
    _InterlockedIncrement(v5 + 2);
LABEL_5:
    CBaseObject::Release((CBaseObject *)v5);
  }
  return v7;
}
