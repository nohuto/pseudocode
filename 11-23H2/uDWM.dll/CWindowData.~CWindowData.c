/*
 * XREFs of ??1CWindowData@@QEAA@XZ
 * Callers:
 *     ??1CAutoRestoreAnimationWindowData@@QEAA@XZ
 *     ??_GCWindowData@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnWindowDataDeleted@CLivePreview@@QEAAXPEBVCWindowData@@@Z
 *     ?OnWindowDataDestroyed@CDisplayAnimatedVisual@@QEAAXPEAVCWindowData@@@Z
 *     ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 *     ?SetWindowData@CTopLevelWindow3D@@QEAAXPEAVCWindowData@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CWindowData::~CWindowData(CWindowData **this, __int64 a2, __int64 a3)
{
  CDesktopManager *v4; // rdi
  CWindowList *v5; // rdi
  CDisplayAnimatedVisual *v6; // rcx
  CTopLevelWindow3D *v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( this[2] != (CWindowData *)((char *)this + 804) )
  {
    (*(void (__fastcall **)(WPF::HeapBase *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap);
  }
  v4 = CDesktopManager::s_pDesktopManagerInstance;
  if ( (*((_BYTE *)this + 678) & 2) != 0 )
  {
    CLivePreview::OnWindowDataDeleted(
      *((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57),
      (const struct CWindowData *)this);
  }
  v5 = (CWindowList *)*((_QWORD *)v4 + 54);
  if ( this == *((CWindowData ***)v5 + 88) )
  {
    v8 = CWindowList::ReleaseAcrylicSheetAndOwnerIfNotUsed(v5, 1);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3162LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v8);
    }
    *((_QWORD *)v5 + 88) = 0LL;
  }
  v6 = (CDisplayAnimatedVisual *)*((_QWORD *)v5 + 71);
  if ( v6 )
  {
    CDisplayAnimatedVisual::OnWindowDataDestroyed(v6, (struct CWindowData *)this);
  }
  v7 = this[56];
  if ( v7 )
  {
    CTopLevelWindow3D::SetWindowData(v7, 0LL, a3);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 76);
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 71);
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 67);
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 62);
}
