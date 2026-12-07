/*
 * XREFs of ?OnWindowArrangementEnd@CWindowList@@AEAAJXZ
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?Free@WPF@@YAXPEAVHeapBase@1@PEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnWindowArrangementEnd@CWindowArrangementTransition@@QEAAXXZ
 *     ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 *     ?RunAcrylicSheetEndArrangementAnimation@CWindowList@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::OnWindowArrangementEnd(CWindowList *this)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  CWindowArrangementTransition *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  WPF *v8; // rcx
  void *v9; // r8
  struct WPF::HeapBase *v10; // rdx
  _RTL_CRITICAL_SECTION *v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v12 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v5 = (CWindowArrangementTransition *)*((_QWORD *)this + 67);
  if ( v5 )
  {
    CWindowArrangementTransition::OnWindowArrangementEnd(v5, v3, v4);
  }
  v6 = *((_QWORD *)this + 88);
  if ( v6
    && (*(_BYTE *)(v6 + 677) |= 0x80u,
        v7 = CWindowList::RunAcrylicSheetEndArrangementAnimation(this, v3, v4),
        v2 = v7,
        v7 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x1E83u);
  }
  else
  {
    CWindowList::ReleaseAcrylicSheetAndOwnerIfNotUsed(this, 0);
    v10 = (struct WPF::HeapBase *)*((_QWORD *)this + 67);
    if ( v10 )
    {
      WPF::Free(v8, v10, v9);
      *((_QWORD *)this + 67) = 0LL;
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v12);
  return v2;
}
